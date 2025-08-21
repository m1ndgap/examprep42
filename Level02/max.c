/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   max.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 17:34:31 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 17:45:47 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int		max(int* tab, unsigned int len)
{
	int x = tab[0];
	unsigned int i = 0;

	while(i < len)
	{
		if (tab[i] > x) {
			x = tab[i];
		}
		i++;
	}
	return (x);
}


int	main(void){
	int arr[] = {1, 2, -3, 1312, 111, -44433, -555};

	printf("%d\n", max(arr, 7));
}