/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:51:38 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/01 15:57:54 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	return (nb * ft_recursive_factorial(nb - 1));
}

/*
int	main(void)
{
	int	tests[] = {0, 1, 5, -3, 7};
	int	size;
	int	i;
	int	nb;
	int	result;

	size = sizeof(tests) / sizeof(tests[0]);
	i = 0;
	while (i < size)
	{
		nb = tests[i];
		result = ft_recursive_factorial(nb);
		if (result == 0 && nb < 0)
		{
			printf("Yo, factorial of %d? Nah,\n", nb);
			printf("pas possible pour les négatifs 😬\n");
		}
		else
		{
			printf("Factorial of %d = %d\n", nb, result);
		}
		i++;
	}
	return (0);
}*/