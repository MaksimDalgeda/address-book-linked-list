#ifndef LINKED_LIST_H
#define LINKED_LIST_H
#include "errors.h"

typedef struct Node
{
    char name[35];
    char surname[35];
    char email[256];
    char number[12];
    struct Node *next;  
}Node;

typedef struct Data
{
    char name[35];
    char surname[35];
    char email[256]; 
    char number[12];
}Data;

Node* create_node(Data data );
Error_Code add_node_end(Node ** head, Data data);
Error_Code add_node_pos(Node ** head, int pos);
Error_Code delete_node_pos(Node ** head, int pos);
Error_Code delete_node_all(Node ** head);
Error_Code find_by_pos(Node *head, int pos);
Error_Code find_by_name(Node* head, char *name);
Error_Code find_by_surname(Node* head, char *surname);
Error_Code find_by_email(Node* head, char *email);
Error_Code find_by_phone(Node* head, char *phone);
Error_Code show_node_all(Node *head);//traverselist

#endif