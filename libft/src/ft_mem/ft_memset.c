/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 18:10:27 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:04:37 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Fills a block of memory with a specific byte */
void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*src;

	i = 0;
	src = (unsigned char *)s;
	while (i < n)
		src[i++] = c;
	return (s);
}
/*#include <string.h>
#include <stdio.h>

int	main(void)
{
	char	str1[20] = "123456789";
	char	c1 = 'a';
	char	str2[20] = "123456789";
	char	c2 = 'a';

	memset(str1, c1, 3);
	printf("Original -> %s\n", str1);
	ft_memset(str2, c2, 3);
	printf("Meu -> %s\n", str2);
	return (0);
}*/
