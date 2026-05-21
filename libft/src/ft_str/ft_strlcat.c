/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 14:08:17 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:05:13 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Concatenates strings with size limit */
size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	i = 0;
	if (dst_len >= size)
		return (size + src_len);
	while (src[i] != '\0' && (dst_len + i + 1) < size)
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}
/*#include <stdio.h>
#include <bsd/string.h>

int	main (void)
{
	char	dest1[14] = "abcdefghi";
	const char	*src1;
	char	dest2[14] = "abcdefghi";
	const char	*src2;
	size_t	ret1;
	size_t	ret2;

	ret1 = 0;
	ret2 = 0;
	src1 = "123456789";
	src2 = "123456789";
	ret1 = ft_strlcat(dest1, src1, 13);
	printf("dest = %s\n", dest1);
	printf("ret = %zu\n", ret1);
	ret2 = strlcat(dest2, src2, 13);
   printf("dest = %s\n", dest2);
   printf("ret = %zu\n", ret2);
	return (0);
}*/
