/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 10:22:30 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/03 10:27:39 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strlen(char *str)
{
	int		size;
	char	c;

	c = *str;
	size = 0;
	while (c != '\0')
	{
		c = *str;
		size++;
		str++;
	}
	if (size == 0)
	{
		return (0);
	}
	else
	{
		return (size - 1);
	}
}
/*
int	main(void)
{
	char	str1[] = "Salam Akhy";
	char	str2[] = "";
	char	str3[] = "C'est la street";

	printf("Longueur de '%s' : %d\n", str1, ft_strlen(str1));
	printf("Longueur de '%s' : %d\n", str2, ft_strlen(str2));
	printf("Longueur de '%s' : %d\n", str3, ft_strlen(str3));
	return (0);
}
*/