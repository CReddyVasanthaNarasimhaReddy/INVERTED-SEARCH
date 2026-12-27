#include "main.h"

int insert_at_last(Dlist **head, char *file_name)
{
    Dlist *new = malloc(sizeof(Dlist));
    if (new == NULL)
    {
        return FAILURE;
    }
    strcpy(new->file_name, file_name);
    new->prev = NULL;
    new->next = NULL;
    if (*head == NULL)
    {
        *head = new;
        return SUCCESS;
    }
    Dlist *temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = new;
    new->prev = temp;
    return SUCCESS;
}