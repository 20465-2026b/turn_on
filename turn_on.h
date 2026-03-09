#include <stdio.h>
#include <ctype.h>

#define SELECTED_BIT 17 /* The index of the bit to turn on */
#define INTINDEXLEN 8
#define MAX_VALUE 0x7fffffffL
#define MIN_VALUE 0x80000000L

void print_binary(long a);
long turn_on(long num, int bit_pos);
int is_turn_on(long num, int bit_pos);
