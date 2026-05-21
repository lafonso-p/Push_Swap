/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 13:27:53 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/05 16:07:52 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/libft.h"

static int	count_words(const char *s, char c)
{
	int	i;
	int	begin;
	int	words;

	i = 0;
	begin = 0;
	words = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && begin == 0)
		{
			begin = 1;
			words++;
		}
		else if (s[i] == c && begin == 1)
			begin = 0;
		i++;
	}
	return (words);
}

static int	word_len(const char *s, char c)
{
	int	len;

	len = 0;
	while (s[len] != '\0' && s[len] != c)
		len++;
	return (len);
}

static void	free_list(char **list_words, int j)
{
	while (--j >= 0)
		free(list_words[j]);
	free(list_words);
}

static int	complete_list(char **list_words, const char *s, char c)
{
	size_t	i;
	size_t	len;
	size_t	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i] == '\0')
			break ;
		len = word_len(&s[i], c);
		list_words[j] = (char *)malloc(len + 1);
		if (!list_words[j])
		{
			free_list(list_words, j);
			return (0);
		}
		ft_strlcpy(list_words[j], &s[i], len + 1);
		i += len;
		j++;
	}
	list_words[j] = NULL;
	return (1);
}

/* Splits a string into an array of strings using a delimiter */
char	**ft_split(const char *s, char c)
{
	char	**list_words;

	if (!s)
		return (NULL);
	list_words = (char **)malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!list_words)
		return (NULL);
	if (!complete_list(list_words, s, c))
		return (NULL);
	return (list_words);
}
