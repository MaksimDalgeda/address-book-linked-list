#ifndef LINKED_LIST_H
#define LINKED_LIST_H
#include "errors.h"

typedef struct Node
{
    char name[30];
    char surname[30];
    char email[50];
    char number[12];
    struct Node *next;  
}Node;

typedef struct Data
{
    char name[30];
    char surname[30];
    char email[50];
    char number[20];
}Data;

Node* create_node(Data data );
Error_Code add_node_end(Node ** head);
Error_Code add_node_pos(Node ** head, int pos);
Error_Code delete_node_pos(Node ** head, int pos);
Error_Code delete_node_all(Node ** head);
Error_Code find_by_pos(Node *head, int pos);
Error_Code find_by_name(Node* head, char *name);
Error_Code find_by_surname(Node* head, char *surname);
Error_Code find_by_email(Node* head, char *email);
Error_Code find_by_phone(Node* head, char *phone);
Error_Code show_node_all(Node *head);//traverselist
void print_node(Node *node);
Error_Code input_data(Data *data);
int valid_name(const char *str);
int valid_email(const char *email);
int valid_phone(const char *phone);
Error_Code add_node_end_csv(Node **head, Node *newNode); //to csv


#endif