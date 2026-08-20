#include <stdio.h>
#include <string.h>

#include "interface.h"
#include "errors.h"
#include "linked_list.h"

void print_menu()
{
   printf("%s", "Available commands:\n"
    "\n"
    "SHOW_ALL                   - Display all records\n"
    "ADD_TO_END                 - Add record to list end\n"
    "ADD_TO_POS N*              - Add record at specific position\n"
    "DELETE_POS N*              - Delete record at specific position\n"
    "DELETE_ALL                 - Delete all records\n"
    "FIND_POS  N*               - Find record at specific position\n"
    "FIND_BY_NAME name*         - Find record by name\n"
    "FIND_BY_SURNAME surname*   - Find record by surname\n"
    "FIND_BY_EMAIL email*       - Find record by email\n"
    "FIND_BY_PHONE phone*       - Find record by phone number\n"
    "QUIT                       - Exit the program\n"
    "\n"
    "> "
    );
}

Error_Code get_input(const char *prompt, char *buffer, size_t size)
{
    printf("%s", prompt);

    if (fgets(buffer, size, stdin) == NULL)
        return INVALID_INPUT;

    if (strchr(buffer, '\n') == NULL) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF);

        printf("Input too long\n");
        return INVALID_INPUT;
    }

    buffer[strcspn(buffer, "\n")] = '\0';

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

void print_node(Node *node)
{
    printf("Name: %s\n", node->name);
    printf("Surname: %s\n", node->surname);
    printf("Email: %s\n", node->email);
    printf("Phone: %s\n\n", node->number);
}
