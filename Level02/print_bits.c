/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 19:08:08 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 19:59:06 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Assignment name  : print_bits
Expected files   : print_bits.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a function that takes a byte, and prints it in binary WITHOUT A NEWLINE
AT THE END.

Your function must be declared as follows:

void	print_bits(unsigned char octet);

Example, if you pass 2 to print_bits, it will print "00000010" */

#include <unistd.h>

void	print_bits(unsigned char octet)
{
	unsigned char bit_mask;
	int i = 7;

	while (i >= 0)
	{
		bit_mask = (octet >> i & 1) + '0';
		write(1, &bit_mask, 1);
		i--;
	}
}

int	main(void)
{
	print_bits(2); // = 00000010
	write(1, "\n", 1);
	print_bits(3); // = 00000011
	write(1, "\n", 1);
	print_bits(10); // = 00001010
	write(1, "\n", 1);
	print_bits(42); // = 00101010
	write(1, "\n", 1);
	print_bits(0); // = 00000000
	write(1, "\n", 1);
	print_bits(38); // = 00100110
	write(1, "\n", 1);
	return (0);
}