/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 12:51:24 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 12:11:43 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/get_next_line.h"
#include "../../inc/libft.h"

char	*ft_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if (c == '\0')
		return ((char *)s);
	return (NULL);
}

char	*ft_strjoin_free(char *s1, const char *s2)
{
	int		len1;
	int		len2;
	int		i;
	char	*res;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	res = (char *)malloc(len1 + len2 + 1);
	if (!res)
	{
		free(s1);
		return (NULL);
	}
	i = -1;
	while (++i < len1)
		res[i] = s1[i];
	while (i - len1 < len2)
	{
		res[i] = s2[i - len1];
		i++;
	}
	res[i] = '\0';
	free(s1);
	return (res);
}

char	*make_line(const char *content)
{
	int		i;
	int		len;
	char	*line;

	if (!content || *content == '\0')
		return (NULL);
	i = 0;
	while (content[i] && content[i] != '\n')
		i++;
	if (content[i] == '\n')
		len = i + 1;
	else
		len = i;
	line = (char *)malloc(len + 1);
	if (!line)
		return (NULL);
	i = 0;
	while (i < len)
	{
		line[i] = content[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

/* remove node and free its content */
void	remove_node(t_list_gnl **head, int fd)
{
	t_list_gnl	*cur;
	t_list_gnl	*prev;

	cur = *head;
	prev = NULL;
	while (cur)
	{
		if (cur->fd == fd)
		{
			if (prev != NULL)
				prev->next = cur->next;
			else
				*head = cur->next;
			free(cur->content);
			free(cur);
			return ;
		}
		prev = cur;
		cur = cur->next;
	}
}
