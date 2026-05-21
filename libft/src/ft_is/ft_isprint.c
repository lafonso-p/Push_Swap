/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 17:26:29 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:03:53 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Checks if a character is printable */
int	ft_isprint(int c)
{
	return (c >= ' ' && c <= '~');
}
/*#include <stdio.h>

int	main (void)
{
	int	c;

	c = 'h';
	printf("%d\n", ft_isprint(c));
	return (0);
}*/
