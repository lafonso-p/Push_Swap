/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 12:01:07 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 10:22:03 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	set_index(t_stack_nd *stack)
{
	int	i;

	if (!stack)
		return ;
	i = 0;
	while (stack)
	{
		stack->index = i;
		if (i <= (stack_len(stack) / 2))
			stack->above_median = true;
		else
			stack->above_median = false;
		stack = stack->next;
		i++;
	}
}

static void	append_node(t_stack_nd **stack, int n)
{
	t_stack_nd	*node;
	t_stack_nd	*last_node;

	if (!stack)
		return ;
	node = malloc(sizeof(t_stack_nd));
	if (!node)
		return ;
	node->next = NULL;
	node->nbr = n;
	node->cheapest = 0;
	if (!(*stack))
	{
		*stack = node;
		node->prev = NULL;
	}
	else
	{
		last_node = find_last(*stack);
		last_node->next = node;
		node->prev = last_node;
	}
}

void	start_stack_a(t_stack_nd **a, t_stack_nd **b, char **nums)
{
	long	n;
	int		i;

	i = 0;
	*a = NULL;
	*b = NULL;
	while (nums[i])
	{
		if (error_syntax(nums[i]))
			free_errors(a, nums);
		n = ft_atol(nums[i]);
		if (n > INT_MAX || n < INT_MIN)
			free_errors(a, nums);
		if (error_duplicate(*a, (int)n))
			free_errors(a, nums);
		append_node(a, (int)n);
		i++;
	}
	final_index_and_total_nums(*a);
}

t_stack_nd	*get_cheapest(t_stack_nd *stack)
{
	if (!stack)
		return (NULL);
	while (stack)
	{
		if (stack->cheapest)
			return (stack);
		stack = stack->next;
	}
	return (NULL);
}

void	prep_for_push(t_stack_nd **stack, t_stack_nd *top_node, char stack_name)
{
	while (*stack != top_node)
	{
		if (stack_name == 'a')
		{
			if (top_node->above_median)
				ra(stack, true);
			else
				rra(stack, true);
		}
		else if (stack_name == 'b')
		{
			if (top_node->above_median)
				rb(stack, true);
			else
				rrb(stack, true);
		}
	}
}
