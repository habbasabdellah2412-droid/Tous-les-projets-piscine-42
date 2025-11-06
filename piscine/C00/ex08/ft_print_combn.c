/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 12:59:52 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/05 15:51:36 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_combn_rec(int n, int arr[9], int pos, int start)
{
	int	i;

	if (pos == n)
	{
		i = 0;
		while (i < n)
		{
			ft_putchar(arr[i] + '0');
			i++;
		}
		if (arr[0] != 10 - n)
		{
			write(1, ", ", 2);
		}
		return ;
	}
	i = start;
	while (i <= 9)
	{
		arr[pos] = i;
		ft_print_combn_rec(n, arr, pos + 1, i + 1);
		i++;
	}
}

void	ft_print_combn(int n)
{
	int	arr[9];

	if (n <= 0 || n >= 10)
		return ;
	ft_print_combn_rec(n, arr, 0, 0);
}

/*int	main(void)
{
	ft_print_combn(2);
	write(1, "\n", 1);
	return (0);
}
*/