#include <stdio.h>
#include "errors.h"

void print_error(Error_Code error)
{
   switch(error)
{
    case OK:
        break;

    case EMPTY:
        printf("List is empty\n");
        break;

    case INVALID_POS:
        printf("Invalid position\n");
        break;

    case INVALID_INPUT:
        printf("Invalid input\n");
        break;

    case MEMORY_ERROR:
        printf("Memory allocation failed\n");
        break;

    case HOME_NOT_FOUND:
        printf("Home directory not found\n");
        break;

    case FILE_NOT_FOUND:
        printf("File not found\n");
        break;

    case UNKNOWN_COMMAND:
        printf("Unknown command\n");
        break;

    case TOO_MANY_ARGUMENTS:
        printf("Too many arguments\n");
        break;

    case VALIDATION_ERROR:
        printf("Validation error\n");
        break;

    case NO_DECIMAL:
        printf("Decimal number expected\n");
        break;
    case NOT_FOUND:
        printf("Node not found\n");
        break;

    default:
        printf("Unknown error\n");
        break;
}
}