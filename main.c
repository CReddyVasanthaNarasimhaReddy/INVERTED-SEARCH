#include "main.h"

int main(int argc, char *argv[])
{
    int choice;
    Dlist *head = NULL;
    hash_t HT[27];
    for (int i = 0; i < 27; i++)
    {
        HT[i].index = i;
        HT[i].main_node_link = NULL;
    }
    if (read_and_validate_args(argc, argv, &head) == FAILURE)
    {
        printf("ERROR: Unable to read input files\n");
        return FAILURE;
    }
    while (1)
    {
        printf("\n========== INVERTED INDEXING ==========\n");
        printf("1. Create Database\n");
        printf("2. Display Database\n");
        printf("3. Search Database\n");
        printf("4. Save Database\n");
        printf("5. Update Database\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                create_database(&head, HT);
                break;
            case 2:
                display_database(HT);
                break;
            case 3:
                search_database(HT);
                break;
            case 4:
                save_database(HT);
                break;
            case 5:
                update_database(HT);
                break;
            case 6:
                printf("Thank you for using Inverted Indexing Project!\n");
                return SUCCESS;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return SUCCESS;
}