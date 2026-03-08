/* The program
 *
 * Input: 
 * Output: 
 * The operation is performed 
 */
#include "turn_on.h"

int main()
{
	unsigned long num; /* Number input */
	
	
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
void print_binary(unsigned long a)
{
	unsigned long mask; /* Auxillary to extract bit*/
	int i;
	
	mask = 1 <<((sizeof(long)*(INTINDEXLEN+1))-1);
	i= (sizeof(long)*(INTINDEXLEN+1));
	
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
 	unsigned long set_num;
 	
	musk = 1 << (bit_pos - 1);
	set_num = 0;
 	
 	return num;
 }
