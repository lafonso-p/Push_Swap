/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 17:58:23 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:04:24 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Sets a block of memory to zero('\0') */
void	ft_bzero(void *s, size_t n)
{
	unsigned char	*m;

	m = s;
	while (n-- != 0)
		*m++ = '\0';
}
/*#include <string.h>
#include <stdio.h>

int	main(void)
{
	char	str1[20] = "123456789";
	char	str2[20] = "123456789";

	bzero(str1, 3);
	printf("Original -> %s\n", str1);
	ft_bzero(str2, 3);
	printf("Meu -> %s\n", str2);
	return (0);
}*/
