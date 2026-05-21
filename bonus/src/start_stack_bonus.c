/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_stack_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 12:01:07 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:03:31 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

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
}
