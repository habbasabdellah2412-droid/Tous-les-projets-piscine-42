/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:51:31 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/04 11:49:05 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index < 2)
		return (index);
	return (ft_fibonacci(index - 2) + ft_fibonacci(index - 1));
}

/*int	ft_fibonacci(int index);

int	main(void)
{
	int	i;
	int	n;

	n = 15;
	for (i = 0; i < n; i++)
	{
		printf("Fibonacci(%d) = %d\n", i, ft_fibonacci(i));
	}
	return (0);
}
*/