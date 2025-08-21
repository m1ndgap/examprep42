/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exam01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 13:40:09 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 13:48:48 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>


char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int	main(void){
	// char *penis = NULL;
	// char ass[50] = "";
	char *penis2 = NULL;
	char ass2[50] = "";

	//printf("FT %s\n", ft_strcpy(ass, penis));
	printf("OG %s\n", strcpy(ass2, penis2));
}