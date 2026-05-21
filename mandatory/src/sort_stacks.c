/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stacks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 18:56:27 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 10:21:33 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate_both(t_stack_nd **a, t_stack_nd **b, t_stack_nd *cheapest)
{
	while (*a != cheapest->target_node && *b != cheapest)
		rr(a, b, true);
	set_index(*a);
	set_index(*b);
}

static void	rr_both(t_stack_nd **a, t_stack_nd **b, t_stack_nd *cheapest)
{
	while (*a != cheapest->target_node && *b != cheapest)
		rrr(a, b, true);
	set_index(*a);
	set_index(*b);
}

static void	move_a_to_b(t_stack_nd **a, t_stack_nd **b)
{
	int			len;
	int			full;

	len = stack_len(*a) / 2;
	full = len;
	while (full > 0 && stack_len(*a) > 3)
	{
		if ((*a)->final_index <= (len))
		{
			pb(b, a, true);
			full--;
		}
		else
			ra(a, true);
	}
	while (stack_len(*a) > 3)
		pb(b, a, true);
}

static void	move_b_to_a(t_stack_nd **a, t_stack_nd **b)
{
	t_stack_nd	*cheapest_node;

	cheapest_node = get_cheapest(*b);
	if (cheapest_node->above_median && cheapest_node->target_node->above_median)
		rotate_both(a, b, cheapest_node);
	else if (!(cheapest_node->above_median)
		&& !(cheapest_node->target_node->above_median))
		rr_both(a, b, cheapest_node);
	prep_for_push(b, cheapest_node, 'b');
	prep_for_push(a, cheapest_node->target_node, 'a');
	pa(a, b, true);
}

void	sort_stacks(t_stack_nd **a, t_stack_nd **b)
{
	move_a_to_b(a, b);
	sort_three(a);
	while (*b)
	{
		init_nodes_b(*a, *b);
		move_b_to_a(a, b);
	}
	set_index(*a);
	min_on_top(a);
}
