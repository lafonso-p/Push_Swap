/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 10:20:59 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:05:05 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Locates the first occurrence of a character in a string */
char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (unsigned char)c)
			return ((char *)&s[i]);
		i++;
	}
	if (c == '\0')
		return ((char *)&s[i]);
	return (NULL);
}
/*#include <stdio.h>
#include <string.h>

int	main (void)
{
	char	*str = "123456789";

	printf("Original %s\n", strchr(str, 50));
	printf("Mine %s\n", ft_strchr(str, 50));
	return (0);
}*/
