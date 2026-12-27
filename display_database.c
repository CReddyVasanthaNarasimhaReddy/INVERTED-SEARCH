#include "main.h"

int display_database(hash_t *HT)
{
    int i, found = 0;
    printf("---------------------------------------------------------------------------\n");
    printf("Index    \tWord     \tFile Count     \tFile Name     \tWord Count\n");
    printf("---------------------------------------------------------------------------\n");
    for (i = 0; i < 27; i++)
    {
        main_t *main_temp = HT[i].main_node_link;
        while (main_temp != NULL)
        {
            found = 1;
            printf("[%d]     \t%-15s      %-5d",HT[i].index,main_temp->word,main_temp->file_count);
            sub_t *sub_temp = main_temp->sub_link;
            while (sub_temp != NULL)
            {
                printf("    \t%-15s     %d",sub_temp->file_name,sub_temp->word_count);
                sub_temp = sub_temp->next_sub_link;
            }
            printf("\n");
            main_temp = main_temp->main_link;
        }
    }
    printf("---------------------------------------------------------------------------\n");
    if (found == 0)
    {
        printf("INFO: Database is empty\n");
        return FAILURE;
    }
    return SUCCESS;
}