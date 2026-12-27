#include "main.h"

int save_database(hash_t *HT)
{
    FILE *fp = fopen(DATABASE, "w");
    if (fp == NULL)
    {
        printf("ERROR: Unable to open database file\n");
        return FAILURE;
    }
    for (int i = 0; i < 27; i++)
    {
        main_t *main_temp = HT[i].main_node_link;
        while (main_temp != NULL)
        {
            fprintf(fp, "%d;%s;%d",i,main_temp->word,main_temp->file_count);
            sub_t *sub_temp = main_temp->sub_link;
            while (sub_temp != NULL)
            {
                fprintf(fp, ";%s;%d",sub_temp->file_name,sub_temp->word_count);
                sub_temp = sub_temp->next_sub_link;
            }
            fprintf(fp, "\n");
            main_temp = main_temp->main_link;
        }
    }
    fclose(fp);
    printf("INFO: Database saved successfully\n");
    return SUCCESS;
}