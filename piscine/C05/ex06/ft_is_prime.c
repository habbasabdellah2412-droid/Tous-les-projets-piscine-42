/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 11:46:32 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/05 16:16:22 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if (nb <= 1)
		return (0);
	while (i <= nb / i)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

/*
int	main(void)
{
	int	nombres[] = { -5, 0, 1, 2, 3, 4, 5, 16, 17, 19, 20, 97 };
	int	size = sizeof(nombres) / sizeof(nombres[0]);
	int	i;

	for (i = 0; i < size; i++)
	{
		if (ft_is_prime(nombres[i]))
			printf("%d est premier ✅\n", nombres[i]);
		else
			printf("%d n’est pas premier ❌\n", nombres[i]);
	}
	return (0);
}*/
