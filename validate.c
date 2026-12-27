#include "main.h"

int read_and_validate_args(int argc, char *argv[], Dlist **head)
{
    FILE *fp;
    if (argc < 2)
    {
        printf("ERROR: No input files provided\n");
        return FAILURE;
    }
    for (int i = 1; i < argc; i++)
    {
        fp = fopen(argv[i], "r");
        if (fp == NULL)
        {
            printf("%s is not available\n", argv[i]);
            continue;
        }
        fseek(fp, 0, SEEK_END);
        if (ftell(fp) == 0)
        {
            printf("%s is an empty file\n", argv[i]);
            fclose(fp);
            continue;
        }
        fclose(fp);
        Dlist *temp = *head;
        int found = 0;
        while (temp != NULL)
        {
            if (strcmp(temp->file_name, argv[i]) == 0)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }
        if (found)
        {
            printf("%s is already added\n", argv[i]);
            continue;
        }
        if (insert_at_last(head, argv[i]) == SUCCESS)
        {
            printf("%s added successfully\n", argv[i]);
        }
        else
        {
            printf("Unable to add %s\n", argv[i]);
            return FAILURE;
        }
    }
    if (*head == NULL)
    {
        printf("No valid files found\n");
        return FAILURE;
    }
    return SUCCESS;
} 