#include "interface.h"
#include <stdio.h>

void print_menu()
{
   printf("%s", "Available commands:\n"
    "\n"
    "SHOW_ALL     - Display all records\n"
    "ADD_TO_END   - Add record to list end\n"
    "ADD_TO_POS   - Add record at specific position\n"
    "DELETE_POS   - Delete record at specific position\n"
    "DELETE_ALL   - Delete all records\n"
    "FIND_POS     - Find record at specific position\n"
    "FIND_BY_NAME  - Find record by name\n"
    "FIND_BY_SURNAME - Find record by surname\n"
    "FIND_BY_EMAIL - Find record by email\n"
    "FIND_BY_PHONE - Find record by phone number\n"
    "QUIT         - Exit the program\n"
    "\n"
    "> "
    );
}