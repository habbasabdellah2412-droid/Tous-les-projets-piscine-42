/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 08:09:45 by ahabbas           #+#    #+#             */
/*   Updated: 2025/10/30 15:08:15 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strlen(char *str)

{
	int	i;

	i = 0;
	while (*str != '\0')
	{
		i++;
		str++;
	}
	return (i);
}

/*int	main(void)
{
	char	str[] = "salam tout le monde , comment ca va ?";
	int		len;

	len = ft_strlen(str);
	printf("La longueur de la chaine est : %d\n", len);
	return (0);
}
*/