/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   comand_rotate_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 16:30:07 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:03:16 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static void	rotate(t_stack_nd **stack)
{
	t_stack_nd	*last_node;

	if (!stack || !*stack)
		return ;
	last_node = find_last(*stack);
	last_node->next = *stack;
	*stack = (*stack)->next;
	(*stack)->prev = NULL;
	last_node->next->prev = last_node;
	last_node->next->next = NULL;
}

int	ra(t_stack_nd **a)
{
	if (stack_len(*a) < 2)
		return (1);
	rotate(a);
	return (0);
}

int	rb(t_stack_nd **b)
{
	if (stack_len(*b) < 2)
		return (1);
	rotate(b);
	return (0);
}

int	rr(t_stack_nd **a, t_stack_nd **b)
{
	if (stack_len(*a) < 2 || stack_len(*b) < 2)
		return (1);
	rotate(a);
	rotate(b);
	return (0);
}
