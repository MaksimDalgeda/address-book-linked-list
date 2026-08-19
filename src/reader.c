#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "reader.h"
#include "linked_list.h"
#include "config.h"


Error_Code load_addresses(Node **head)
{
    char *home = getenv("HOME");

    if(home == NULL){
        printf("Cannot determine HOME directory\n");
        return HOME_NOT_FOUND;
    }

    char path[PATH_SIZE];

    snprintf(path, sizeof(path), "%s/addresses.csv", home);

    FILE *file = fopen(path, "r");

    if(file == NULL){
        printf("addresses.csv not found. Starting with empty list.\n");
        return FILE_NOT_FOUND;
    }

    char line[MAX_LINE];

    while(fgets(line, sizeof(line), file))
    {
        Data data;

        line[strcspn(line, "\n")] = '\0';

        char *token = strtok(line, ",");

        if(token == NULL)
            continue;
        strncpy(data.name, token, sizeof(data.name)-1);
        data.name[sizeof(data.name) - 1] = '\0';
        token = strtok(NULL, ",");
        if(token == NULL)
            continue;
        strncpy(data.surname, token, sizeof(data.surname)-1);
        data.surname[sizeof(data.surname) - 1] = '\0';
        token = strtok(NULL, ",");
        if(token == NULL)
            continue;
        strncpy(data.email, token, sizeof(data.email)-1);
        data.email[sizeof(data.email) - 1] = '\0';

        token = strtok(NULL, ",");
        if(token == NULL)
            continue;
        strncpy(data.number, token, sizeof(data.number)-1);
        data.number[sizeof(data.number) - 1] = '\0';

        Node *newNode = create_node(data);
            if(newNode == NULL){
                fclose(file);
                return MEMORY_ERROR;
            }
        add_node_end_csv(head, newNode);
    }

    fclose(file);
    return 0;
}