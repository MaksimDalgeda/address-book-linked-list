#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <signal.h>

#include "interface.h"
#include "config.h"
#include "signal_handler.h"


int main()
{

    set_signal_action();

    char *buffer = malloc(COMMAND_SIZE * sizeof(char));
    
    char *argument = malloc(COMMAND_SIZE * sizeof(char));
    char *command = malloc(COMMAND_SIZE * sizeof(char));
    int arg_count;
    char *end;
    while(!stop)
    {
        print_menu();

       if (fgets(buffer, COMMAND_SIZE, stdin) == NULL) break;

        buffer[strcspn(buffer, "\n")] = '\0';

        arg_count = sscanf(buffer, "%s %s", command, argument);

        if(arg_count == 2){
            
            int number = strtol(argument, &end, 10);

            if(*end == '\0'){
                printf("2 arguments/decimal\n");
            }
            else{
                printf("2 arguments /string\n");
            }
        }
        else if(arg_count == 1){
            printf("1 argument command.\n");
        }
        else
            printf("Invalid command format.\n");
    }

    printf("CLEANUP\n");
    free(buffer);
    free(argument);
    free(command);
    return 0;
}