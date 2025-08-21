/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   putnbr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchumbas <tchumbas@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 18:28:22 by tchumbas          #+#    #+#             */
/*   Updated: 2025/08/21 18:50:13 by tchumbas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <limits.h>

void ft_putnbr(int nb) 
{
	if (nb < 0)
	{
		write(1, "-", 1);
		if (nb == INT_MIN){
			write(1, "2147483648", 10);
			return;
		}		
		nb *= -1;
	}
	if (nb > 9) 
	{
		ft_putnbr(nb / 10);
		char x = (nb % 10) + '0';
		write(1, &x, 1);
	}
	if (nb <= 9)
	{
		char c = nb + '0';
		write(1, &c, 1);
	} 
	
}

int	main(void){
	ft_putnbr(0);
	write(1, "\n", 1);
	ft_putnbr(INT_MAX);
	write(1, "\n", 1);
	ft_putnbr(INT_MIN);
	write(1, "\n", 1);
}