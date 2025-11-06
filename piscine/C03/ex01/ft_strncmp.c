/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 11:30:44 by ahabbas           #+#    #+#             */
/*   Updated: 2025/10/28 16:41:58 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while ((i < n - 1 && s1[i] == s2[i]) && s1[i] != '\0')
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

/*int	main(void)
{
	int	result;

	result = ft_strncmp("bonjour", "bonsoir", 3);
	printf("Test 1 : %d\n", result);

	result = ft_strncmp("bonjour", "bonsoir", 5);
	printf("Test 2 : %d\n", result);

	result = ft_strncmp("abc", "abc", 3);
	printf("Test 3 : %d\n", result);

	result = ft_strncmp("abc", "abd", 3);
	printf("Test 4 : %d\n", result);

	result = ft_strncmp("abc", "abcd", 10);
	printf("Test 5 : %d\n", result);

	return (0);
}*/
