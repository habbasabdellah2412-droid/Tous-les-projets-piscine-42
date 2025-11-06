/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 17:08:24 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/03 11:02:28 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdio.h>

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] = str[i] + ('a' - 'A');
		i++;
	}
	return (str);
}

/*int main()
{
	char test1[] = "Hello World!";
	char test2[] = "123abcXYZ";
	char test3[] = "Test\nInvalid";

	char *result;

	result = ft_strlowcase(test1);
	if (result)
		printf("Test 1: %s\n", result);
	else
		printf("Test 1: Invalid characters detected\n");

	result = ft_strlowcase(test2);
	if (result)
		printf("Test 2: %s\n", result);
	else
		printf("Test 2: Invalid characters detected\n");

	result = ft_strlowcase(test3);
	if (result)
		printf("Test 3: %s\n", result);
	else
		printf("Test 3: Invalid characters detected\n");

	return 0;
}
*/