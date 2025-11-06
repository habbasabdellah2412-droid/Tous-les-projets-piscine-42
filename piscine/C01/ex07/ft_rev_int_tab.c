/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 10:28:25 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/03 10:34:37 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	index;
	int	i;

	index = 0;
	while (index < size / 2)
	{
		i = tab[index];
		tab[index] = tab[size - 1 - index];
		tab[size - 1 - index] = i;
		index++;
	}
}
/*
int	main(void)
{
	int	tab[] = {1, 2, 3, 4, 5, 6};
	int	size = 6;
	int	i;

	printf("Avant inversion : ");
	for (i = 0; i < size; i++)
		printf("%d ", tab[i]);
	printf("\n");

	ft_rev_int_tab(tab, size);

	printf("Après inversion : ");
	for (i = 0; i < size; i++)
		printf("%d ", tab[i]);
	printf("\n");

	return (0);
}*/
