/* The program
 *
 * Input: 
 * Output: 
 * The operation is performed 
 */
#include "turn_on.h"

int main()
{
	unsigned long int num; /* Number input */
	unsigned long int set_num; /* The decimal number after setting the SELECTED_BIT bit to 1*/
	printf("--------------------\n");
	
	printf("Please enter a number between 0 to %lu: \n", MAX_VALUE);
	scanf("%lu", &num);
	printf("The original decimal number as received: %46lu\n", num);
	printf("The original binar number as received:                 ");
	print_binary(num);
	printf("\n");
	
	if(is_turn_on(num, SELECTED_BIT))
		printf("In the decimal number %lu, the %d bit is already turn on.\nTherefore, there is no change.\n", num, SELECTED_BIT);
	else
	{
		set_num = turn_on(num, SELECTED_BIT);
	
		printf("The decimal number after setting the %d bit: %42lu\n", SELECTED_BIT, set_num);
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
void print_binary(unsigned long num)
{
	unsigned long mask; /* Auxillary to extract bit*/
	int i;
	
	mask = 1 <<((sizeof(long)*INTINDEXLEN)-1);
	i= (sizeof(long)*INTINDEXLEN);
	
	for ( ; i > 0; --i)
	{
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
long turn_on(unsigned long num, int bit_pos)
{
	unsigned long mask; /* Bitmask with the bit position set to 1 */
	unsigned long set_num; /* The decimal number after setting the bit_pos bit to 1*/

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
int is_turn_on(unsigned long num, int bit_pos)
{
	unsigned long mask; /* Bitmask with the bit position set to 1 */

	mask = 1 << (bit_pos - 1);
	if((num & mask) != 0)
		return 1;
	
	return 0;
}
