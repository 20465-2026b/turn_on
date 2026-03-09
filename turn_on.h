#include <stdio.h>
#include <ctype.h>

#define SELECTED_BIT 17 /* The index of the bit to turn on */
#define INTINDEXLEN 8
#define MAX_VALUE 0xFFFFFFFFUL

void print_binary(unsigned long a);
long turn_on(unsigned long num, int bit_pos);
int is_turn_on(unsigned long num, int bit_pos);
