/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahabbas <ahabbas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:48:31 by ahabbas           #+#    #+#             */
/*   Updated: 2025/11/05 19:00:06 by ahabbas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	y;

	i = 0;
	y = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i])
	{
		if (str[i] == to_find[y])
		{
			y++;
			if (to_find[y] == '\0')
			{
				return (&str[i - y + 1]);
			}
		}
		else
		{
			y = 0;
		}
		i++;
	}
	return (0);
}

/*int	main(void)
{
	char *amg = "coucou comment ca va ? ";
	char *bit = "ca";
	printf("%s\n", ft_strstr(amg, bit));
	return (0);
}
*/