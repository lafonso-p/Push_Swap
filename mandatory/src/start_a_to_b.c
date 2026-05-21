/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_a_to_b.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 17:46:36 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 10:21:53 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	final_index_and_total_nums(t_stack_nd *a)
{
	int			i;
	int			len;
	t_stack_nd	*current;
	t_stack_nd	*list;

	current = a;
	len = stack_len(a);
	while (current)
	{
		i = 0;
		list = a;
		while (list)
		{
			if (current->nbr > list->nbr)
				i++;
			list = list->next;
		}
		current->final_index = i;
		current->total_nums = len;
		current = current->next;
	}
}

void	set_cheapest(t_stack_nd *stack)
{
	long		cheapest_value;
	t_stack_nd	*cheapest_node;

	if (!stack)
		return ;
	cheapest_value = LONG_MAX;
	while (stack)
	{
		if (stack->push_cost < cheapest_value)
		{
			cheapest_value = stack->push_cost;
			cheapest_node = stack;
		}
		stack = stack->next;
	}
	cheapest_node->cheapest = true;
}
