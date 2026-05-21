/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_b_to_a.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 18:41:25 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 10:21:58 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	set_target_b(t_stack_nd *a, t_stack_nd *b)
{
	t_stack_nd	*current_a;
	t_stack_nd	*target_node;
	long		best_index;

	while (b)
	{
		best_index = LONG_MAX;
		current_a = a;
		while (current_a)
		{
			if (current_a->nbr > b->nbr && current_a->nbr < best_index)
			{
				best_index = current_a->nbr;
				target_node = current_a;
			}
			current_a = current_a->next;
		}
		if (best_index == LONG_MAX)
			b->target_node = find_min(a);
		else
			b->target_node = target_node;
		b = b->next;
	}
}

static int	calculate_cost(t_stack_nd *b, int len_a, int len_b)
{
	int	cost_a;
	int	cost_b;

	if (b->above_median)
		cost_b = b->index;
	else
		cost_b = len_b - b->index;
	if (b->target_node->above_median)
		cost_a = b->target_node->index;
	else
		cost_a = len_a - b->target_node->index;
	return (cost_a + cost_b);
}

static void	set_cost_b(t_stack_nd *a, t_stack_nd *b)
{
	int	len_a;
	int	len_b;

	len_a = stack_len(a);
	len_b = stack_len(b);
	while (b)
	{
		if (b->above_median && b->target_node->above_median)
		{
			if ((b->index) >= (b->target_node->index))
				b->push_cost = b->index;
			else
				b->push_cost = b->target_node->index;
		}
		else if (!b->above_median && !b->target_node->above_median)
		{
			if ((len_b - b->index) >= (len_a - b->target_node->index))
				b->push_cost = len_b - b->index;
			else
				b->push_cost = len_a - b->target_node->index;
		}
		else
			b->push_cost = calculate_cost(b, len_a, len_b);
		b = b->next;
	}
}

void	min_on_top(t_stack_nd **a)
{
	while ((*a)->nbr != find_min(*a)->nbr)
	{
		if (find_min(*a)->above_median)
			ra(a, true);
		else
			rra(a, true);
	}
}

void	init_nodes_b(t_stack_nd *a, t_stack_nd *b)
{
	set_index(a);
	set_index(b);
	set_target_b(a, b);
	set_cost_b(a, b);
	set_cheapest(b);
}
