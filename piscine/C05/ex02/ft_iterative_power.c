/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:51:36 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/04 11:49:49 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	result;

	if (power < 0)
		return (0);
	result = 1;
	while (power > 0)
	{
		result *= nb;
		power--;
	}
	return (result);
}

/*int	ft_iterative_power(int nb, int power);

int	main(void)
{
	int	nb;
	int	power;
	int	result;

	nb = 2;
	power = 5;
	result = ft_iterative_power(nb, power);
	printf("%d puissance %d = %d\n", nb, power, result);
	printf("3 puissance 0 = %d\n", ft_iterative_power(3, 1));
	printf("5 puissance -2 = %d\n", ft_iterative_power(5, -2));
	return (0);
}*/