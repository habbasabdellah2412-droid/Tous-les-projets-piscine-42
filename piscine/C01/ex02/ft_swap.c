/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*    ft_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 13:17:30 by ahabbas           #+#    #+#             */
/*   Updated: 2025/10/27 13:25:31 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/*int	main(void)
{
	int	x;
	int	y;

	x = 5;
	y = 10;
	printf("Avant swap : x = %d, y = %d\n", x, y);
	ft_swap(&x, &y);
	printf("Après swap : x = %d, y = %d\n", x, y);
	return (0);
}
*/