/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 13:32:25 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:04:34 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Copies bytes from one memory area to another */
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*fdest;
	const unsigned char	*fsrc;

	i = 0;
	fdest = (unsigned char *)dest;
	fsrc = (const unsigned char *)src;
	while (i < n)
	{
		fdest[i] = fsrc[i];
		i++;
	}
	return (dest);
}
/*#include <string.h>
#include <stdio.h>

int	main(void)
{
   char  s1[20] = "12345678";
   char  s2[20] = "abcde";
   char  s3[20] = "12345678";
   char  s4[20] = "abcde";

   ft_memmove(s1, s2, 3);
   printf("%s\n", s1);
   memmove(s3, s4, 3);
   printf("%s\n", s1);
   return (0);
}*/
