/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:20:14 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/01 17:45:31 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	result;

	if (nb < 0)
	{
		return (0);
	}
	i = 1;
	result = 1;
	while (i < nb + 1)
	{
		result = result * i;
		i++;
	}
	return (result);
}

/*
int	main(void)
{
	int	nb;
	int	result;
	int	tests[5];
	int	size;
	int	i;

	tests[0] = 0;
	tests[1] = 1;
	tests[2] = 5;
	tests[3] = -3;
	tests[4] = 10;
	size = 5;
	i = 0;
	while (i < size)
	{
		nb = tests[i];
		result = ft_iterative_factorial(nb);
		if (result == 0 && nb < 0)
			printf("Factorial of %d is not defined (negative number)\n", nb);
		else
			printf("Factorial of %d = %d\n", nb, result);
		i++;
	}
	return (0);
}*/