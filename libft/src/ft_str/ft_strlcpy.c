/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 09:18:05 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:05:15 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Copies a string to a buffer with size limit */
size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	i = 0;
	len = ft_strlen(src);
	if (size == 0)
		return (len);
	while (src[i] && i < (size - 1))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (len);
}
/*#include <bsd/string.h>
#include <stdio.h>

int	main(void)
{
	char	dest1[10] = "abcdefghi";
	const char	*src1;
	char	dest2[10] = "abcdefghi";
	const char	*src2;
	size_t	ret1;
	size_t	ret2;

	ret1 = 0;
	ret2 = 0;
	src1 = "123456789";
	src2 = "123456789";
	ret1 = ft_strlcpy(dest1, src1, 5);
	printf("dest = %s\n", dest1);
	printf("ret = %zu\n", ret1);
	ret2 = strlcpy(dest2, src2, 5);
   printf("dest = %s\n", dest2);
   printf("ret = %zu\n", ret2);
	return (0);
}*/
