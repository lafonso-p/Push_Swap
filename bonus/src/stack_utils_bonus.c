/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 14:46:32 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:03:27 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	stack_len(t_stack_nd *stack)
{
	int	len;

	if (!stack)
		return (0);
	len = 0;
	while (stack)
	{
		stack = stack->next;
		len++;
	}
	return (len);
}

t_stack_nd	*find_last(t_stack_nd *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next)
		stack = stack->next;
	return (stack);
}

bool	stack_sorted(t_stack_nd *stack)
{
	t_stack_nd	*temp;

	if (!stack)
		return (true);
	temp = stack->next;
	while (stack->next)
	{
		if (stack->nbr > temp->nbr)
			return (false);
		stack = stack->next;
		temp = stack->next;
	}
	return (true);
}

t_stack_nd	*find_min(t_stack_nd *stack)
{
	long		min;
	t_stack_nd	*min_node;

	if (!stack)
		return (NULL);
	min = LONG_MAX;
	while (stack)
	{
		if (stack->nbr < min)
		{
			min = stack->nbr;
			min_node = stack;
		}
		stack = stack->next;
	}
	return (min_node);
}

t_stack_nd	*find_max(t_stack_nd *stack)
{
	long		max;
	t_stack_nd	*max_node;

	if (!stack)
		return (NULL);
	max = LONG_MIN;
	while (stack)
	{
		if (stack->nbr > max)
		{
			max = stack->nbr;
			max_node = stack;
		}
		stack = stack->next;
	}
	return (max_node);
}
