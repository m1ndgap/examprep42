/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 15:39:26 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 16:33:02 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

int	ft_atoi(const char *str)
{
	int sign = 1;
	int res = 0;
	int i = 0;
	int c = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
		i++;
	if (str[i] == '-'){
		sign = -1;
		i++;
	} else if (str[i] == '+'){
		i++;
	}
	while('9' >= str[i] && str[i] >= '0'){
		c = str[i] - '0';
		res = (res * 10) + c;
		i++;
	}
	return(res*sign);

	
}

int	main(void){
	char *x = "-2147482648";
	char *z = "  \v\t\n ---32214xx7482648";
	char *y = "  +2321412";
	printf("FT x: %d\n", ft_atoi(x));
	printf("OG x: %d\n", atoi(x));
	printf("FT z: %d\n", ft_atoi(z));
	printf("OG z: %d\n", atoi(z));
	printf("FT y: %d\n", ft_atoi(y));
	printf("OG y: %d\n", atoi(y));
	
	// printf("%d\n", INT_MAX);
	// printf("%d\n", INT_MIN);
}