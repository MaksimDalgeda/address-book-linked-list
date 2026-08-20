#ifndef INTERFACE_H
#define INTERFACE_H

#include <stddef.h>
#include "errors.h"
#include "linked_list.h"

void print_menu();
Error_Code get_input(const char *prompt, char *buffer, size_t size);
Error_Code input_data(Data *data);
void print_node(Node *node);

#endif