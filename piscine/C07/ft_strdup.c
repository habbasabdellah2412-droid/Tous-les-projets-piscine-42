/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 09:35:48 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/06 09:50:53 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int ft_strlen(char *str)
/* man strdup sert à dupliquer une chaîne de caractères */
{
	int i = 0;
	while (str[i])
		i++;
	return i;
}

char *ft_strdup(char *src)
/* Copier une chaîne de caractères (char *) dans un nouvel espace mémoire. */
{
	int i = 0;
	char *dest;

	dest = (char *)malloc(ft_strlen(src) * sizeof(char) + 1);
	if (dest == NULL)
		return 0;

	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return dest;
}

/*int main(void)
{
	char *str = "Hello";
	char *str2 = ft_strdup(str);
	printf("First string: %s\n", str);
	printf("Duplicated string: %s\n", str2);
	free(str2); // libère la mémoire allouée
	return 0;
}
*/