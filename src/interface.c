#include <stdio.h>
#include <string.h>

#include "interface.h"
#include "errors.h"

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
