/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 13:55:42 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 14:04:45 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv){
	if(argc == 4) {
		if(argv[2][1] == 0 && argv[3][1] == 0)
		{
			int i = 0;
			while(argv[1][i]){
				if (argv[1][i] == argv[2][0]){
					argv[1][i] = argv[3][0];
					
				} 
				write(1, &argv[1][i], 1);
				i++;
			}
		}

	}
	write(1, "\n", 1);
}