/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 15:43:53 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:04:35 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Copies memory areas, handling overlapping regions safely */
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*fdest;
	const unsigned char	*fsrc;

	if (dest == src || n == 0)
		return (dest);
	fdest = (unsigned char *)dest;
	fsrc = (const unsigned char *)src;
	if (fdest < fsrc)
	{
		while (n--)
			*fdest++ = *fsrc++;
	}
	else
	{
		fdest += n;
		fsrc += n;
		while (n--)
			*--fdest = *--fsrc;
	}
	return (dest);
}
/*#include <string.h>
#include <stdio.h>

int	main(void)
{
	char	s1[20] = "12345678";
	char	s2[20] = "abcde";
	char	s3[20] = "12345678";
	char	s4[20] = "abcde";

	ft_memmove(s1, s2, 3);
	printf("%s\n", s1);
	memmove(s3, s4, 3);
	printf("%s\n", s1);
	return (0);
}*/
