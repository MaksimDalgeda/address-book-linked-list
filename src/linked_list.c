#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#include "linked_list.h"
#include "interface.h"

Node *create_node(Data data)
{
    Node *newNode = NULL;
    newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL)
        return NULL;

    strcpy(newNode->name, data.name);
    strcpy(newNode->surname, data.surname);
    strcpy(newNode->email, data.email);
    strcpy(newNode->number, data.number);
    newNode->next = NULL;
    return newNode;
}

Error_Code add_node_end(Node **head)
{
    Data data;

    Error_Code error = input_data(&data);
        if (error !=0)
            return error;

    Node *newNode = create_node(data);

    if (newNode == NULL){
        return MEMORY_ERROR;
    }

    if (*head == NULL){
        *head = newNode;
    }
    else{
        Node *temp = *head;
        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }
    return 0;
}

Error_Code add_node_pos(Node **head, int pos)
{
    if (pos <= 0){
        printf("Invalid position\n");
        return INVALID_POS;
    }

    Data data;
    Error_Code error = input_data(&data);
        if (error !=0)
            return error;
    Node *newNode = create_node(data);

    if (newNode == NULL){
        printf("Memory allocation failed\n");
        return MEMORY_ERROR;
    }

    if (pos == 1){
        newNode->next = *head;
        *head = newNode;
        return 0;
    }

    Node *temp = *head;

    for (int i = 1; temp != NULL && i < pos - 1; i++)
        temp = temp->next;

    if (temp == NULL){
        free(newNode);
        return INVALID_POS;
    }

    newNode->next = temp->next;
    temp->next = newNode;

    return 0;
}

Error_Code delete_node_pos(Node **head, int pos)
{
    if (*head == NULL){
        printf("List is empty\n");
        return EMPTY;
    }
    Node *temp = *head;

     if (pos <= 0){
        printf("Invalid position\n");
        return INVALID_POS;
    }

    if (pos == 1){
        *head = temp->next;
        free(temp);
        return 0;
    }

    for (int i = 1; temp != NULL && i < pos - 1; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL){
        return INVALID_POS;
    }

    Node *next = temp->next->next;
    free(temp->next);
    temp->next = next;

    return 0;
}

Error_Code delete_node_all(Node **head)
{
    Node *temp = *head;

    while (temp != NULL){
        Node *next = temp->next;
        free(temp);
        temp = next;
    }

    *head = NULL;

    return 0;
}

Error_Code find_by_pos(Node *head, int pos)
{
    int currentPos = 1;

     if (pos <= 0){
        printf("Invalid position\n");
        return INVALID_POS;
    }

    while (head != NULL){
        if (currentPos == pos){
            print_node(head);
            return 0;
        }

        head = head->next;
        currentPos++;
    }

    return NOT_FOUND;
}

Error_Code find_by_name(Node *head, char *name)
{   
    int count = 0;

    while (head != NULL){
        if (strcmp(head->name, name) == 0){
            print_node(head);
            count = 1;
        }

        head = head->next;
    }
    if (count == 1)
        return 0;
    return NOT_FOUND;
}

Error_Code find_by_surname(Node *head, char *surname)
{
    int count = 0;
    while (head != NULL){
        if (strcmp(head->surname, surname) == 0){
            print_node(head);
            count = 1;
        }

        head = head->next;
    }
    if (count == 1)
        return 0;
    return NOT_FOUND;
}

Error_Code find_by_email(Node *head, char *email)
{
    int count = 0;
    while (head != NULL){
        if (strcmp(head->email, email) == 0){
            print_node(head);
            count = 1;
        }
        head = head->next;
    }
    if (count == 1)
        return 0;
    return NOT_FOUND;
}

Error_Code find_by_phone(Node *head, char *phone)
{
    int count = 1;
    while (head != NULL){
        if (strcmp(head->number, phone) == 0){
            print_node(head);
            count = 1;
        }
        head = head->next;
    }
    if (count == 1)
        return 0;
    return NOT_FOUND;
}

Error_Code show_node_all(Node *head)
{
    if (head == NULL){
        printf("List is empty\n");
        return EMPTY;
    }
    int count = 1;
    while (head != NULL){
        printf("\n%d\n", count);
        print_node(head);
        printf("\n");
        count++;

        head = head->next;
    }
    return 0;
}

void print_node(Node *node)
{
    printf("Name: %s\n", node->name);
    printf("Surname: %s\n", node->surname);
    printf("Email: %s\n", node->email);
    printf("Phone: %s\n", node->number);
}



Error_Code add_node_end_csv(Node **head, Node *newNode)
{
    if (newNode == NULL)
        return 0;

    if (*head == NULL){
        *head = newNode;
        return 0;
    }

    Node *temp = *head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;

    return 0;
}

Error_Code input_data(Data *data)
{
    Error_Code error = 0;
    error = get_input("Enter name: ", data->name, sizeof(data->name));
        if(error !=0)
            return error;
    error = get_input("Enter surname: ", data->surname, sizeof(data->surname));
            if(error !=0)
                return error;
    error = get_input("Enter email: ", data->email, sizeof(data->email));
            if(error !=0)
                return error;
    error = get_input("Enter phone number: ", data->number, sizeof(data->number));
            if(error !=0)
                return error;
    return 0;
}