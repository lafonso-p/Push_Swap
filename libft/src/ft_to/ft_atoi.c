/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 10:05:10 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:05:40 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Converts a string to an integer */
int	ft_atoi(const char *nptr)
{
	long	num;
	int		sign;

	num = 0;
	sign = 1;
	while (*nptr == 32 || (*nptr >= 9 && *nptr <= 13))
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign *= -1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		num = num * 10 + *nptr - 48;
		nptr++;
	}
	return ((int)num * sign);
}
/*#include <stdio.h>
#include <stdlib.h>

int	main (void)
{
	printf ("%d\n", atoi("    218"));
	printf ("%d\n", ft_atoi("   218"));
	return (0);
}*/
