/* The program receives a long integer and checks the state of SELECTED_BIT. 
 * If the bit is off, it sets it to on and displays the updated value.
 *
 * Input: A signed long integer.
 * Output: Displays an input prompt, error messages (if invalid), 
 * the raw decimal/binary input, the bit status, and the final results.
 * 
 * The operation is performed by using is_turn_on & turn_on functions. 
 *
 * Assumptions:
 * - Input convert by strtol function.
 */
#include "turn_on.h"

int main()
{
	long int num; /* Number input */
	long int set_num; /* The number after setting the SELECTED_BIT bit to 1*/
	char buffer[BUFFER_SIZE]; /* Variable to store the full input line as text */
	
	printf("--------------------\n");
	printf("The program receives a long integer and checks the state of the %d bit. \nIn case the bit is off, the program turns the bit on.\n\n", SELECTED_BIT);
	
	printf("Please enter a number between %ld to %ld: \n", LONG_MIN, LONG_MAX);
	fgets(buffer, sizeof(buffer), stdin);
	printf("The input:\n%s\n", buffer);
	if(!safe_convert_to_long(buffer, &num))
	{
		printf("Goodbye.\n");
		return -1;
	}
		
	printf("The original decimal number as received: %53ld\n", num);
	printf("The original binary number as received:                 ");
	print_binary(num);
	printf("\n");
	
	if(is_turn_on(num, SELECTED_BIT))
	{
		printf("In the decimal number %ld, the %d bit is already turn on.\nTherefore, there is no change.\n", num, SELECTED_BIT);
	}
	else
	{
		set_num = turn_on(num, SELECTED_BIT);
	
		printf("The decimal number after setting the %d bit: %49ld\n", SELECTED_BIT, set_num);
		printf("The binary number as received after setting the %d bit: ", SELECTED_BIT);
		print_binary(set_num);
		printf("\n");	
	}
	
	return 0;
}

/* Description:
 * Prints the binary representation of a long integer.
 *
 * Algorithm:
 * 1. Manually print the sign bit (1 for negative, 0 for positive).
 * 2. Initialize a mask at the bit position just below the sign bit.
 * 3. Add spaces every 4 bits for readability.
 * 4. Loop through bits, printing '1' if (num & mask) is true, otherwise '0'.
 */
void print_binary(long int num)
{
	long int mask; /* Helper to extract bit*/
	int i;
	
	mask = 1 << ((((sizeof(long) * BITS_PER_BYTE) - 1) - 1)); 
	/* Shift size: (Type size in bytes * bits per byte) - 1 to prevent overflow - 1 for MSB position */
	i = (sizeof(long) * BITS_PER_BYTE) - 1;
	
	if(num >= 0)
	{
		printf("0");
	}
	else
	{
		printf("1");
	}
	
	for ( ; i > 0; --i)
	{
		if ((i % 4) == 0)
		{
			printf(" ");
		}
		if (num & mask)
		{
			printf("1");
		}
		else
		{
			printf("0");
		}
		mask >>= 1;
	}
}

/* Description:
 * Sets a specific bit position to 1.
 * 
 * Algorithm:
 * 1. Create a mask by shifting 1 to the left to the bit position.
 * 2. Perform a bitwise OR between the original number and the mask.
 * 3. Return the modified long integer.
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
 * Checks if a specific bit position is currently set to 1.
 * 
 * Algorithm:
 * 1. Create a mask by shifting 1 to the left to the bit position.
 * 2. Use bitwise AND to isolate the bit.
 * 3. Return 1 if the bit is set, 0 otherwise.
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
 * Validates that the input string is a valid long integer within range.
 * (Based on page 252)
 * 
 * Algorithm:
 * 1. Convert string to long using strtol.
 * 2. Checks the following criteria:
 * -  Check for non-numeric characters.
 * -  Check errno for ERANGE (overflow/underflow) during conversion.
 * 3. Store the valid result in the pointer provided and return success.
 */
int safe_convert_to_long(const char *input_str, long *result)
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
	
	*result = num;
	return 1;
}
