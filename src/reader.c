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
        strcpy(data.name, token);

        token = strtok(NULL, ",");
        if(token == NULL)
            continue;
        strcpy(data.surname, token);

        token = strtok(NULL, ",");
        if(token == NULL)
            continue;
        strcpy(data.email, token);

        token = strtok(NULL, ",");
        if(token == NULL)
            continue;
        strcpy(data.number, token);

        Node *newNode = create_node(data);

        add_node_end_csv(head, newNode);
    }

    fclose(file);
    return 0;
}