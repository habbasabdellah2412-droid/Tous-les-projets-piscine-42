/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 10:22:17 by ahabbas           #+#    #+#             */
/*   Updated: 2025/10/28 15:02:26 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && (*s1 == *s2))
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

/*int main(void)
{
	printf("%d\n", ft_strcmp("salut", "salut"));
	printf("%d\n", ft_strcmp("Salut", "salut"));
	printf("%d\n", ft_strcmp("salut", "salUttt"));
	return (0);
}
*/