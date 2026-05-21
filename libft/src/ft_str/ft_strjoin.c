/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 11:28:37 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/05 15:15:42 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

/* Concatenates two strings into a new one */
char	*ft_strjoin(char **s1, const char *s2)
{
	int		i;
	int		j;
	char	*str;

	if (!s2)
		return (NULL);
	if (!*s1)
		s1 = calloc(1, 1);
	if (!s1)
		return (NULL);
	i = ft_strlen(s1[0]);
	j = i + (ft_strlen(s2));
	str = ft_calloc(j + 1, sizeof(char));
	if (!str)
		return (NULL);
	ft_memcpy(str, *s1, i);
	ft_memcpy(str + i, s2, ft_strlen(s2));
	free(*s1);
	return (str);
}
/*#include <stdio.h>

int	main(void)
{
	char    *pre;
	char    *suf;

	pre = "teste 1";
	suf = "funcionou";
	printf("%s\n", ft_strjoin(pre, suf));
	return(0);
}*/
