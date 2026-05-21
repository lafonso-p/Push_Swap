/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   comand_push.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 15:47:55 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 10:20:52 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

void	pa(t_stack_nd **a, t_stack_nd **b, bool print)
{
	if (stack_len(*b) < 1)
		return ;
	push(a, b);
	if (print)
		ft_printf("pa\n");
}

void	pb(t_stack_nd **b, t_stack_nd **a, bool print)
{
	if (stack_len(*a) < 1)
		return ;
	push(b, a);
	if (print)
		ft_printf("pb\n");
}
