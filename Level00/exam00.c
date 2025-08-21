/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exam00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 11:24:11 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 13:34:58 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// aff_a
#include <unistd.h>

int	main(int argc, char **argv)
{
	char c;
	if (argc >= 2)
	{
		int i = 0;
		while(argv[argc-1][i])
		{
			c = argv[argc-1][i++];
			{
				write(1, &c, 1);
			}
		}
	}
	write(1, "\n", 1);
}