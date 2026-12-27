#include "main.h"

int create_database(Dlist **head, hash_t *HT)
{
    Dlist *temp = *head;
    FILE *fp;
    char word[30];
    int index;
    if (temp == NULL)
    {
        printf("No input files available\n");
        return FAILURE;
    }
    while (temp != NULL)
    {
        fp = fopen(temp->file_name, "r");
        if (fp == NULL)
        {
            printf("Unable to open %s\n", temp->file_name);
            temp = temp->next;
            continue;
        }
        while (fscanf(fp, "%29s", word) != EOF)
        {
            for (int i = 0; word[i] != '\0'; i++)
            {
                if (word[i] >= 'A' && word[i] <= 'Z')
                {
                    word[i] = word[i] + 32;
                }
            }
            if (word[0] >= 'a' && word[0] <= 'z')
                index = word[0] - 'a';
            else
                index = 26;

            main_t *main_temp = HT[index].main_node_link;
            while (main_temp != NULL)
            {
                if (strcmp(main_temp->word, word) == 0)
                    break;
                main_temp = main_temp->main_link;
            }
            if (main_temp == NULL)
            {
                main_t *new_main = malloc(sizeof(main_t));
                if (new_main == NULL)
                {
                    fclose(fp);
                    return FAILURE;
                }
                strcpy(new_main->word, word);
                new_main->file_count = 0;
                new_main->sub_link = NULL;
                new_main->main_link = NULL;
                main_temp = HT[index].main_node_link;
                if (main_temp == NULL)
                {
                    HT[index].main_node_link = new_main;
                }
                else
                {
                    while (main_temp->main_link != NULL)
                        main_temp = main_temp->main_link;

                    main_temp->main_link = new_main;
                }
                main_temp = new_main;
            }
            sub_t *sub_temp = main_temp->sub_link;
            while (sub_temp != NULL)
            {
                if (strcmp(sub_temp->file_name, temp->file_name) == 0)
                    break;
                sub_temp = sub_temp->next_sub_link;
            }
            if (sub_temp != NULL)
            {
                sub_temp->word_count++;
            }
            else
            {
                sub_t *new_sub = malloc(sizeof(sub_t));
                if (new_sub == NULL)
                {
                    fclose(fp);
                    return FAILURE;
                }
                strcpy(new_sub->file_name, temp->file_name);
                new_sub->word_count = 1;
                new_sub->next_sub_link = main_temp->sub_link;
                main_temp->sub_link = new_sub;
                main_temp->file_count++;
            }
        }
        fclose(fp);
        temp = temp->next;
    }
    printf("Database created successfully\n");
    return SUCCESS;
}