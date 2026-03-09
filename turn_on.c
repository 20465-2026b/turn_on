/* The program
 *
 * Input: 
 * Output: 
 * The operation is performed 
 */
#include "turn_on.h"

int main()
{
	long int num; /* Number input */
	long int set_num; /* The decimal number after setting the SELECTED_BIT bit to 1*/
	char buffer[BUFFER_SIZE]; /* Variable to store the full input line as text */
	
	printf("--------------------\n");
	printf("The program receives a long integer and checks the state of the %d bit. \nIn case the bit is off, the program turns the bit on.\n\n", SELECTED_BIT);
	
	printf("Please enter a number between %ld to %ld: \n", MIN_VALUE, MAX_VALUE);
	fgets(buffer, sizeof(buffer), stdin);
	if(!validate_number_input(buffer, MIN_VALUE, MAX_VALUE, &num))
	{
		printf("Goodbye.\n");
		return 0;
	}
		
	printf("The original decimal number as received: %53ld\n", num);
	printf("The original binar number as received:                 ");
	print_binary(num);
	printf("\n");
	
	if(is_turn_on(num, SELECTED_BIT))
		printf("In the decimal number %ld, the %d bit is already turn on.\nTherefore, there is no change.\n", num, SELECTED_BIT);
	else
	{
		set_num = turn_on(num, SELECTED_BIT);
	
		printf("The decimal number after setting the %d bit: %49ld\n", SELECTED_BIT, set_num);
		printf("The binar number as received after setting the %d bit: ", SELECTED_BIT);
		print_binary(set_num);
		printf("\n");	
	}
	
	return 0;
}

/* Description:
 * 
 *
 * Algorithm:
 * 1. 
 *
 * Assumptions:
 * - 
 */
void print_binary(long int num)
{
	long int mask; /* Auxillary to extract bit*/
	int i;
	
	mask = 1 << ((((sizeof(long) * BITS_PER_BYTE) - 1) - 1)); 
	/* Shift size: (Type size in bytes * bits per byte) - 1 to prevent overflow - 1 for MSB position */
	i= (sizeof(long)*BITS_PER_BYTE) - 1;
	
	if(num >= 0)
		printf("0");
	else
		printf("1");
	
	for ( ; i > 0; --i)
	{
		if ((i % 4) == 0)
			printf(" ");
		if (num & mask)
			printf("1");
		else
			printf("0");
		mask >>= 1;
	}
}

/* Description:
 * 
 * 
 * Algorithm:
 * 1. 
 * 
 * Assumptions:
 * - 
 */
long turn_on(long int num, int bit_pos)
{
	long int mask; /* Bitmask with the bit position set to 1 */
	long int set_num; /* The decimal number after setting the bit_pos bit to 1*/

	mask = 1 << (bit_pos - 1);
	set_num = num | mask;
	
	return set_num;
}

/* Description:
 * 
 * 
 * Algorithm:
 * 1. 
 * 
 * Assumptions:
 * - 
 */
int is_turn_on(long int num, int bit_pos)
{
	long int mask; /* Bitmask with the bit position set to 1 */

	mask = 1 << (bit_pos - 1);
	if((num & mask) != 0)
		return 1;
	
	return 0;
}

/* Description:
 * 
 * 
 * Algorithm:
 * 1. 
 * 
 * Assumptions:
 * - 
 */
int validate_number_input(const char *input_str, long min_val, long max_val, long *result) 
{
	char *endptr; /* Pointer used to detect invalid characters in input */
	long int num; /* Stores the final valid number after conversion */

	errno = 0; 
	num = strtol(input_str, &endptr, 10);

	if (endptr == input_str)
	{
		printf("Error: No numbers were found in your input.\n");
		return 0;
	}

	if (*endptr != '\n' && *endptr != '\0')
	{
		printf("Error: Your input contains invalid characters (e.g. letters).\n");
		return 0;
	}

	if (errno == ERANGE)
	{
		printf("Error: The number you entered is way too large or too small.\n");
		return 0;
	}

	if (num < min_val || num > max_val)
	{
		printf("Error: The number is strictly out of the requested range.\n");
		return 0;
	}

	*result = num;
	return 1;
}
