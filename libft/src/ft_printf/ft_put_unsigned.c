/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_unsigned.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:25:22 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 14:08:52 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/ft_printf.h"

/* Outputs an integer to a given file descriptor */
int	ft_put_unsigned(unsigned int n)
{
	unsigned int	nbr;
	int				count;

	nbr = n;
	count = 0;
	if (nbr > 9)
	{
		count += ft_put_unsigned(nbr / 10);
		count += ft_putchar((nbr % 10) + '0');
	}
	else
		count += ft_putchar(nbr + '0');
	return (count);
}
