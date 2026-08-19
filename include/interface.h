#ifndef INTERFACE_H
#define INTERFACE_H

#include <stddef.h>
#include "errors.h"

void print_menu();
Error_Code get_input(const char *prompt, char *buffer, size_t size);


#endif