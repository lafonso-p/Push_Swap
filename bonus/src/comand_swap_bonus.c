/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   comand_swap_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 15:48:01 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:03:20 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static void	swap(t_stack_nd **head)
{
	if (!head || !(*head) || !(*head)->next)
		return ;
	*head = (*head)->next;
	(*head)->prev->prev = *head;
	(*head)->prev->next = (*head)->next;
	if ((*head)->next)
		(*head)->next->prev = (*head)->prev;
	(*head)->next = (*head)->prev;
	(*head)->prev = NULL;
}

int	sa(t_stack_nd **a)
{
	if (stack_len(*a) < 2)
		return (1);
	swap(a);
	return (0);
}

int	sb(t_stack_nd **b)
{
	if (stack_len(*b) < 2)
		return (1);
	swap(b);
	return (0);
}

int	ss(t_stack_nd **a, t_stack_nd **b)
{
	if (stack_len(*a) < 2 || stack_len(*b) < 2)
		return (1);
	swap(a);
	swap(b);
	return (0);
}
