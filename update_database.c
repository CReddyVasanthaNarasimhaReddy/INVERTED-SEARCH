#include "main.h"

int update_database(hash_t *HT)
{
    FILE *fp = fopen(DATABASE, "r");
    char line[4096];
    char *token;
    if (fp == NULL)
    {
        printf("ERROR: Database file not found\n");
        return FAILURE;
    }
    for (int i = 0; i < 27; i++)
    {
        if (HT[i].main_node_link != NULL)
        {
            printf("INFO: Database is already available\n");
            fclose(fp);
            return FAILURE;
        }
    }
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        token = strtok(line, ";");
        if (token == NULL)
            continue;
        int index = atoi(token);
        if (index < 0 || index >= 27)
            continue;
        token = strtok(NULL, ";");
        if (token == NULL)
            continue;
        main_t *new_main = malloc(sizeof(main_t));
        if (new_main == NULL)
        {
            fclose(fp);
            return FAILURE;
        }
        strcpy(new_main->word, token);
        token = strtok(NULL, ";");
        if (token == NULL)
        {
            free(new_main);
            continue;
        }
        new_main->file_count = atoi(token);
        new_main->sub_link = NULL;
        new_main->main_link = NULL;
        main_t *main_temp = HT[index].main_node_link;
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
        sub_t *sub_last = NULL;
        while (1)
        {
            token = strtok(NULL, ";");
            if (token == NULL)
                break;
            sub_t *new_sub = malloc(sizeof(sub_t));
            if (new_sub == NULL)
            {
                fclose(fp);
                return FAILURE;
            }
            strcpy(new_sub->file_name, token);
            token = strtok(NULL, ";");
            if (token == NULL)
            {
                free(new_sub);
                break;
            }
            new_sub->word_count = atoi(token);
            new_sub->next_sub_link = NULL;
            if (new_main->sub_link == NULL)
            {
                new_main->sub_link = new_sub;
            }
            else
            {
                sub_last->next_sub_link = new_sub;
            }
            sub_last = new_sub;
        }
    }
    fclose(fp);
    printf("INFO: Database updated successfully\n");
    return SUCCESS;
}