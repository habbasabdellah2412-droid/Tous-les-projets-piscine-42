/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:51:29 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/04 11:50:08 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	result;

	result = 1;
	while (result * result < nb && result < nb / 2)
		result++;
	if (result * result == nb)
		return (result);
	return (0);
}

int	ft_sqrt(int nb);

/*int	main(void)
{
	int	nb;
	int	result;

	nb = 16;
	result = ft_sqrt(nb);
	if (result)
		printf("La racine carrée de %d est %d\n", nb, result);
	else
		printf("%d n'a pas de racine carrée entière\n", nb);
	return (0);
}
*/