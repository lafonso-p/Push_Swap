/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   comand_reverse_rotate_bonus.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 16:37:20 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:03:12 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static void	reverse_rotate(t_stack_nd **stack)
{
	t_stack_nd	*last;

	if (!stack || !*stack)
		return ;
	last = find_last(*stack);
	last->prev->next = NULL;
	last->next = *stack;
	last->prev = NULL;
	*stack = last;
	last->next->prev = last;
}

int	rra(t_stack_nd **a)
{
	if (stack_len(*a) < 2)
		return (1);
	reverse_rotate(a);
	return (0);
}

int	rrb(t_stack_nd **b)
{
	if (stack_len(*b) < 2)
		return (1);
	reverse_rotate(b);
	return (0);
}

int	rrr(t_stack_nd **a, t_stack_nd **b)
{
	if (stack_len(*a) < 2 || stack_len(*b) < 2)
		return (1);
	reverse_rotate(a);
	reverse_rotate(b);
	return (0);
}
