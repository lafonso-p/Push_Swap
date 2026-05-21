/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   comand_push_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 15:47:55 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:03:06 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static void	push(t_stack_nd **dest, t_stack_nd **src)
{
	t_stack_nd	*push_node;

	if (!src)
		return ;
	push_node = *src;
	*src = (*src)->next;
	if (*src)
		(*src)->prev = NULL;
	push_node->prev = NULL;
	if (!*dest)
	{
		*dest = push_node;
		push_node->next = NULL;
	}
	else
	{
		push_node->next = *dest;
		push_node->next->prev = push_node;
		*dest = push_node;
	}
}

int	pa(t_stack_nd **a, t_stack_nd **b)
{
	if (stack_len(*b) < 1)
		return (1);
	push(a, b);
	return (0);
}

int	pb(t_stack_nd **b, t_stack_nd **a)
{
	if (stack_len(*a) < 1)
		return (1);
	push(b, a);
	return (0);
}
