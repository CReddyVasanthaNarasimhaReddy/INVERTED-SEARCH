#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SUCCESS 0
#define FAILURE -1

#define DATABASE "database.txt"

typedef struct sub_node
{
    int word_count;
    char file_name[30];
    struct sub_node *next_sub_link;
} sub_t;
typedef struct main_node
{
    char word[30];
    int file_count;
    sub_t *sub_link;
    struct main_node *main_link;
}main_t;
typedef struct hash_table
{
    int index;
    main_t *main_node_link;
}hash_t;
typedef struct node
{
    struct node *prev;
    char file_name[30];
    struct node *next;
}Dlist;

/* Function Prototypes */
int create_database(Dlist **head, hash_t *HT);
int display_database(hash_t *HT);
int search_database(hash_t *HT);
int save_database(hash_t *HT);
int update_database(hash_t *HT);
int read_and_validate_args(int argc, char *argv[], Dlist **head);
int insert_at_last(Dlist **head, char *file_name);
int create_hash_table(hash_t *HT);

#endif