/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_bits.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 19:23:38 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 19:58:28 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* 
Assignment name  : reverse_bits
Expected files   : reverse_bits.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that takes a byte, reverses it, bit by bit (like the
example) and returns the result.

Your function must be declared as follows:

unsigned char	reverse_bits(unsigned char octet);

Example:

  1 byte
_____________
 0010  0110
	 ||
	 \/
 0110  0100 


 ----------
Step by step

Shift right:

octet >> i


This moves bit i of octet into the least significant position (LSB).
Example: if octet = 10110010 (binary), and i = 3, then octet >> 3 = 00010110.

Mask with & 1:

(octet >> i) & 1


This extracts the bit at position i.
It’ll be 0 or 1.

Multiply rev_octet by 2:

rev_octet * 2


Multiplying by 2 in binary is the same as left-shifting by 1:
you make space for the next bit.

Example: if rev_octet = 101 (binary = 5),
then rev_octet * 2 = 1010 (binary = 10).

Add the extracted bit:

+ (octet >> i & 1)


This inserts the bit you just pulled out into the least-significant position of rev_octet.

 */
unsigned char	reverse_bits(unsigned char octet)
{
	unsigned char newbyte;
	int i = 0;

	while (i < 8)
	{
		newbyte = newbyte * 2 + (octet >> i & 1);
		i++;
	}
	return(newbyte);
}

#include <unistd.h>

void	print_bits(unsigned char octet)
{
    unsigned char   bit_mask;
    int i = 7;

    while (i >= 0)
    { 
        bit_mask = (octet >> i & 1) + '0';
        write(1, &bit_mask, 1);
        i--;
    }
}

int main()
{
    print_bits(reverse_bits(2)); // = 01000000
    write(1, "\n", 1);
    print_bits(reverse_bits(3)); // = 11000000
    write(1, "\n", 1);
    print_bits(reverse_bits(10)); // = 01010000
    write(1, "\n", 1);
    print_bits(reverse_bits(42)); // = 01010100
    write(1, "\n", 1);
    print_bits(reverse_bits(0)); // = 00000000
    write(1, "\n", 1);
    print_bits(reverse_bits(38)); // = 01100100
    write(1, "\n", 1);
    return (0);
}