
#include "main.h"

int search_database(hash_t *HT)
{
    char word[30];
    int index;
    printf("Enter the word to search: ");
    scanf("%29s", word);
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
        {
            printf("\nWord found successfully!\n");
            printf("Word       : %s\n", main_temp->word);
            printf("File Count : %d\n", main_temp->file_count);
            sub_t *sub_temp = main_temp->sub_link;
            while (sub_temp != NULL)
            {
                printf("%s : %d\n",
                       sub_temp->file_name,
                       sub_temp->word_count);

                sub_temp = sub_temp->next_sub_link;
            }
            return SUCCESS;
        }
        main_temp = main_temp->main_link;
    }
    printf("INFO: Word not found\n");
    return FAILURE;
}