/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 10:29:59 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/03 10:34:13 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	swap;
	int	j;
	int	k;

	k = size - 1;
	i = k;
	j = k;
	while (i >= 0)
	{
		while (j >= 0)
		{
			if (tab[i] > tab[j])
			{
				swap = tab[j];
				tab[j] = tab[i];
				tab[i] = swap;
			}
			j--;
		}
		j = k;
		i--;
	}
}
/*
int	main(void)
{
	int	tab[] = {9, 2, 5, 1, 7, 3, 8};
	int	size = 7;
	int	i;

	printf("Avant tri : ");
	for (i = 0; i < size; i++)
		printf("%d ", tab[i]);
	printf("\n");

	ft_sort_int_tab(tab, size);

	printf("Après tri : ");
	for (i = 0; i < size; i++)
		printf("%d ", tab[i]);
	printf("\n");

	return (0);
}
*/