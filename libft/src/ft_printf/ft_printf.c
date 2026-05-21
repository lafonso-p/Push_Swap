/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:24:16 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 16:27:02 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/ft_printf.h"

int	put_type(char t, va_list args)
{
	void	*p;

	if (t == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (t == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (t == 'p')
	{
		p = va_arg(args, void *);
		if (!p)
			return (write(1, "(nil)", 5));
		write(1, "0x", 2);
		return (ft_puthex_low((unsigned long)p) + 2);
	}
	if (t == 'd' || t == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (t == 'u')
		return (ft_put_unsigned(va_arg(args, unsigned int)));
	if (t == 'x')
		return (ft_puthex_low(va_arg(args, unsigned int)));
	if (t == 'X')
		return (ft_puthex_up(va_arg(args, unsigned int)));
	if (t == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *type, ...)
{
	va_list	args;
	int		i;
	int		count;

	va_start(args, type);
	i = 0;
	count = 0;
	if (!type)
		return (-1);
	while (type[i])
	{
		if (type[i] == '%')
			count += put_type(type[++i], args);
		else
			count += write(1, &type[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}
/*#include<stdio.h>
int	main()
{
	printf("%d\n", printf(" %x ", 16));
	printf("%d\n", ft_printf(" %x ", 16));
}*/
