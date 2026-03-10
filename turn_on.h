#include <stdio.h>
#include <ctype.h>
#include <errno.h>
#include <stdlib.h>
#include <limits.h>

#define SELECTED_BIT 17 /* The position of the bit to turn on from the right*/
#define BITS_PER_BYTE 8 /* Number of bits in a single byte */
#define BUFFER_SIZE 100 /* Size of input line as text */

/* Description: Prints the binary representation of a long integer.
 * 
 * Input params:
 * num - The long integer to be displayed in binary format.
 */
void print_binary(long int num);

/* Description: Sets a specific bit position to 1 (turns it on).
 * 
 * Input params:
 * num - The original long integer.
 * bit_pos - The position of the bit to be turned on.
 * Returns: 
 * The updated long integer with the specified bit set to 1.
 */
long turn_on(long num, int bit_pos);

/* Description: Checks if a specific bit position is currently set to 1.
 * 
 * Input params:
 * num - The long integer to check.
 * bit_pos - The position of the bit to inspect.
 * Returns: 
 * 1 if the bit is set, 0 otherwise.
 */
int is_turn_on(long num, int bit_pos);

/* Description: Converts a string input into a long integer.
 * 
 * Input params:
 * input_str - The string to be converted.
 * result - A pointer to store the converted long integer if validation succeeds.
 * Returns: 
 * 1 if the input is valid, 0 otherwise.
 */
int safe_convert_to_long(const char *input_str, long *result);
