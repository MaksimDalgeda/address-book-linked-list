#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <signal.h>
#include <string.h>

#include "interface.h"
#include "config.h"
#include "signal_handler.h"
#include "linked_list.h"
#include "reader.h"
#include "errors.h"

int main()
{
    set_signal_action();

    char *buffer = malloc(COMMAND_SIZE * sizeof(char));
    if(buffer == NULL){
        print_error(MEMORY_ERROR);
        return 1;
    }
    char *argument = malloc(COMMAND_SIZE * sizeof(char));
    if(argument == NULL){
        print_error(MEMORY_ERROR);
        free(buffer);
        return 1;
    }
    char *command = malloc(COMMAND_SIZE * sizeof(char));
    if(command == NULL){
        print_error(MEMORY_ERROR);
        free(buffer);
        free(argument);
        return 1;
    }

    int arg_count;
    char *end;

    Node *head = NULL;
    Error_Code result = 0;

    result = load_addresses(&head);
    if(result != 0){
        print_error(result);
        result = 0;
    }

    print_menu();
    while(!stop)
    {
        printf("\n\nEnter command here---> ");
       if (fgets(buffer, COMMAND_SIZE, stdin) == NULL) break;

        buffer[strcspn(buffer, "\n")] = '\0';

        char extra[COMMAND_SIZE];
        arg_count = sscanf(buffer, "%s %s %s", command, argument, extra);

        if(arg_count == 2){
            
            if(strcmp(command, "ADD_TO_POS") == 0){
                int number = strtol(argument, &end, 10);
                    if (*end != '\0')
                        result = NO_DECIMAL;
                    else
                        result = add_node_pos(&head, number);
            }
           else if(strcmp(command, "DELETE_POS") == 0){
                int number = strtol(argument, &end, 10);
                    if (*end != '\0')
                        result = NO_DECIMAL;
                    else
                        result = delete_node_pos(&head, number);
            }
            else if(strcmp(command, "FIND_POS") ==0 ){
                int number = strtol(argument, &end, 10);
                    if (*end != '\0')
                        result = NO_DECIMAL;
                    else
                        result = find_by_pos(head, number);
            }
            else if(strcmp(command,"FIND_BY_NAME")==0)
               result = find_by_name(head, argument);
            else if(strcmp(command,"FIND_BY_SURNAME")==0)
               result = find_by_surname(head, argument);
            else if(strcmp(command,"FIND_BY_EMAIL")==0)
               result = find_by_email(head, argument);
            else if(strcmp(command,"FIND_BY_PHONE")==0)
               result = find_by_phone(head, argument);

            else result = UNKNOWN_COMMAND;
        }
        else if(arg_count == 1){
            if (strcmp(command, "SHOW_ALL") == 0) 
                    result = show_node_all(head);
            else if(strcmp(command, "ADD_TO_END") == 0)
                    result = add_node_end(&head);
            else if(strcmp(command, "DELETE_ALL") == 0)
                    result = delete_node_all(&head);
            else if (strcmp(command, "QUIT") == 0)
                break;
            else 
                result = UNKNOWN_COMMAND;
        }
        else if(arg_count >2)
            result = TOO_MANY_ARGUMENTS;
        else
            result = UNKNOWN_COMMAND;

        print_error(result);
    }

    printf("CLEANUP\n");
    if(buffer != NULL)
        free(buffer);
    if(argument != NULL)
        free(argument);
    if(command != NULL)
        free(command);
    delete_node_all(&head);

    return 0;
}