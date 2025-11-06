/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 17:27:39 by ahabbas           #+#    #+#             */
/*   Updated: 2025/10/28 17:10:04 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (dest[i] != '\0')
		i++;
	j = 0;
	while (src[j] != '\0' && j < nb)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

/*
#include <stdio.h>
#include <unistd.h>
#include <string.h>

int	main(void)
{

	char	dest1[50] = "salam";
	char	dest2[50] = "salam";
	char	src[] = "Binks";

	printf("Avant concat :\n");
	printf("dest = '%s'\n", dest1);
	printf("src  = '%s'\n\n", src);
	ft_strncat(dest1, src, 3);
	strncat(dest2, src, 3);
	printf("Après ft_strncat : '%s'\n", dest1);
	printf("Après strncat (vraie) : '%s'\n", dest2);
	return (0);
}
*/