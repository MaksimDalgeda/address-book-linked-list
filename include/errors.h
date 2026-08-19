#ifndef ERRORS_H
#define ERRORS_H

typedef enum
{
    OK = 0,
    EMPTY,
    INVALID_POS,
    INVALID_INPUT,
    MEMORY_ERROR,
    HOME_NOT_FOUND,
    FILE_NOT_FOUND,
    UNKNOWN_COMMAND,
    TOO_MANY_ARGUMENTS,
    VALIDATION_ERROR,
    NO_DECIMAL,
    NOT_FOUND
} Error_Code;

void print_error(Error_Code error);

#endif