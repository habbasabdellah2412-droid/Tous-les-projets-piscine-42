/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 13:59:33 by ahabbas           #+#    #+#             */
/*   Updated: 2025/10/28 14:59:18 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*int	main(void)
{
	int	a;
	int	b;
	int	division;
	int	modulo;

	a = 10;
	b = 3;
	ft_div_mod(a, b, &division, &modulo);
	printf("a = %d, b = %d\n", a, b);
	printf("Division : %d\n", division);
	printf("Modulo : %d\n", modulo);
	return (0);
}
*/