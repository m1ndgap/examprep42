/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inter.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 16:38:18 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 17:11:35 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int strfind(char *target, char src){
	int i = 0;
	
	while (target[i]){
		if (target[i] == src){
			return(1);
		}
		i++;
	}
	return(0);
}

int	main(int argc, char **argv){
	int i = 0;
	int y = 0;
	char c;
	char test[300];
	if(argc == 3){

		while(argv[1][i])
		{
			c = argv[1][i];
			if(strfind(argv[2], c) == 1)
			{
				if(strfind(test, c) == 0)
				{
					test[y++] = c;
					write(1, &c, 1);
				}
			}
			i++;
		}
	}
	write(1, "\n", 1);
}