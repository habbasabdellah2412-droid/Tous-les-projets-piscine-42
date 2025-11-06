/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:52:05 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/05 19:02:57 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

unsigned int	ft_str_length_fast(char *dest)
{
	int	count;

	count = 0;
	while (dest[count] != '\0')
		count++;
	return (count);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	char			*s;
	char			*src_start;
	unsigned int	dst_length;
	unsigned int	remaining;

	s = dest;
	src_start = src;
	remaining = size;
	while (remaining-- != 0 && *s != '\0')
		s++;
	dst_length = s - dest;
	remaining = size - dst_length;
	if (remaining == 0)
		return (dst_length + ft_str_length_fast(src));
	while (*src != '\0')
	{
		if (remaining > 1)
		{
			*s++ = *src;
			remaining--;
		}
		src++;
	}
	*s = '\0';
	return (dst_length + (src - src_start));
}
/*int	main(void)
{
	char			dest[20] = "salam ";
	char			src[] = "Akhy";
	unsigned int	size;
	unsigned int	result;
	char			dest2[10] = "Bon";
	char			src2[] = "jour";

	size = sizeof(dest);
	printf("Avant concat : dest = \"%s\"\n", dest);
	result = ft_strlcat(dest, src, size);
	printf("Après concat : dest = \"%s\"\n", dest);
	printf("Valeur retournée : %u\n", result);
	result = ft_strlcat(dest2, src2, sizeof(dest2));
	printf("\nAutre test :\n");
	printf("dest = \"%s\"\n", dest2);
	printf("ret = %u\n", result);
	return (0);
}
*/