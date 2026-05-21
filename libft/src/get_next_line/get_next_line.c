/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 12:50:11 by lafonso-          #+#    #+#             */
/*   Updated: 2026/01/29 15:22:53 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/get_next_line.h"
#include "../../inc/libft.h"

/* find or create node for fd */
static t_list_gnl	*get_node(t_list_gnl **head, int fd)
{
	t_list_gnl	*cur;
	t_list_gnl	*new;

	cur = *head;
	while (cur)
	{
		if (cur->fd == fd)
			return (cur);
		cur = cur->next;
	}
	new = (t_list_gnl *)malloc(sizeof(t_list_gnl));
	if (!new)
		return (NULL);
	new->fd = fd;
	new->content = NULL;
	new->next = *head;
	*head = new;
	return (new);
}

/* Read from fd into node->content until newline or EOF/error */
static int	read_to_content(t_list_gnl *node, int fd)
{
	char	*temp;
	ssize_t	r;

	temp = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!temp || node == NULL)
		return (-1);
	r = 1;
	while (r > 0 && ft_strchr(node->content, '\n') == NULL)
	{
		r = read(fd, temp, BUFFER_SIZE);
		if (r < 0)
		{
			free (temp);
			return (-1);
		}
		if (r == 0)
			break ;
		temp[r] = '\0';
		node->content = ft_strjoin_free(node->content, temp);
		if (node->content == NULL)
			return (-1);
	}
	free(temp);
	return (1);
}

/* Update content removing the returned line part */
static int	update_content(char **content, size_t len)
{
	char	*rest;
	size_t	rem;
	size_t	i;

	if (content == NULL || *content == NULL)
		return (1);
	rem = ft_strlen(*content + len);
	if (rem == 0)
	{
		free(*content);
		*content = NULL;
		return (1);
	}
	rest = (char *)malloc(rem + 1);
	if (rest == NULL)
		return (0);
	i = -1;
	while (++i < rem)
		rest[i] = (*content)[len + i];
	rest[i] = '\0';
	free(*content);
	*content = rest;
	return (1);
}

/* Extract line from content and update it */
static char	*extract_line(char **content)
{
	int		i;
	int		len;
	char	*line;

	if (content == NULL || *content == NULL || **content == '\0')
		return (NULL);
	i = 0;
	while ((*content)[i] && (*content)[i] != '\n')
		i++;
	if ((*content)[i] == '\n')
		len = i + 1;
	else
		len = i;
	line = make_line(*content);
	if (!line)
		return (NULL);
	i = -1;
	if (update_content(content, len) == 0)
	{
		free(line);
		return (NULL);
	}
	return (line);
}

char	*get_next_line(int fd)
{
	static t_list_gnl	*head;
	t_list_gnl			*node;
	char				*res;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	node = get_node(&head, fd);
	if (node == NULL)
		return (NULL);
	if (read_to_content(node, fd) < 0)
	{
		remove_node(&head, fd);
		return (NULL);
	}
	res = extract_line(&node->content);
	if (res == NULL)
	{
		remove_node(&head, fd);
		return (NULL);
	}
	if (node->content == NULL)
		remove_node(&head, fd);
	return (res);
}
/*#include <fcntl.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	int fd;

	if (argc != 2)
		return (0);
	fd = open(argv[1], O_RDONLY);
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	close(fd);
	return (0);
}*/
