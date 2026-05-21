/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:17:45 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 16:26:50 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *type, ...);
int	ft_put_unsigned(unsigned int n);
int	ft_putchar(char c);
int	ft_puthex_low(unsigned long n);
int	ft_puthex_up(unsigned long n);
int	ft_putnbr(int n);
int	ft_putstr(char *s);

#endif
