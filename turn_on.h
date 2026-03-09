#include <stdio.h>
#include <ctype.h>
#include <errno.h>
#include <stdlib.h>

#define SELECTED_BIT 17 /* The index of the bit to turn on */
#define BITS_PER_BYTE 8 /* Number of bits in a single byte */
#define MAX_VALUE 0x7fffffffL /* Maximum positive value for a 32-bit signed long integer (0x) */
#define MIN_VALUE 0x80000000L /* Minimum negative value for a 32-bit signed integer (0x) */
#define BUFFER_SIZE 100 /* Size of input line as text */

void print_binary(long a);
long turn_on(long num, int bit_pos);
int is_turn_on(long num, int bit_pos);
int validate_number_input(const char *input_str, long min_val, long max_val, long *result);
