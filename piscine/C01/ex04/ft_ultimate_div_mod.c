/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 07:56:57 by ahabbas           #+#    #+#             */
/*   Updated: 2025/10/25 11:31:48 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	if (*b != 0)
	{
		div = *a / *b;
		mod = *a % *b;
		*a = div;
		*b = mod;
	}
}

/*int	main(void)
{
	int	a;
	int	b;

	a = 10;
	b = 3;
	printf("Avant : a = %d, b = %d\n", a, b);
	ft_ultimate_div_mod(&a, &b);
	printf("Après : a = %d (division), b = %d (modulo)\n", a, b);
	return (0);
}
*/