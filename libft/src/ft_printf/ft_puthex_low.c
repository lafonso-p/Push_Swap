/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_low.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:13:10 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:02:57 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/ft_printf.h"

/* Outputs an integer to a given file descriptor */
int	ft_puthex_low(unsigned long n)
{
	int		count;
	char	*hex;

	count = 0;
	hex = "0123456789abcdef";
	if (n == 16)
		return (ft_putstr("10"));
	if (n > 16)
	{
		count += ft_puthex_low(n / 16);
		count += ft_putchar(hex[n % 16]);
	}
	else
		count += ft_putchar(hex[n % 16]);
	return (count);
}
