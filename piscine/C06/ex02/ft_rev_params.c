/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:06:41 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/02 15:35:23 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	y;

	y = argc - 1;
	while (y > 0)
	{
		i = 0;
		while (argv[y][i])
			i++;
		write(1, argv[y], i);
		write(1, "\n", 1);
		y--;
	}
	return (0);
}
