/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 12:18:08 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:03:24 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	error_syntax(char *str_n)
{
	int		i;

	i = 0;
	while (str_n[i] == ' ' || str_n[i] == '\t')
		i++;
	if (!(str_n[i] == '+' || str_n[i] == '-' || ft_isdigit(str_n[i])))
		return (1);
	if ((str_n[i] == '+' || str_n[i] == '-') && !(ft_isdigit(str_n[i + 1])))
		return (1);
	while (str_n[++i])
	{
		if (str_n[i] == ' ' || str_n[i] == '\t')
		{
			while (str_n[i] == ' ' || str_n[i] == '\t')
				i++;
			if (str_n[i] == '\0')
				return (0);
			else
				return (1);
		}
		if (!ft_isdigit(str_n[i]))
			return (1);
	}
	return (0);
}

int	error_duplicate(t_stack_nd *a, int n)
{
	if (!a)
		return (0);
	while (a)
	{
		if (a->nbr == n)
			return (1);
		a = a->next;
	}
	return (0);
}

void	free_array(char **nums)
{
	int	i;

	i = 0;
	while (nums[i])
		i++;
	while (i >= 0)
	{
		free(nums[i]);
		i--;
	}
	free(nums);
}

void	free_stack(t_stack_nd **stack)
{
	t_stack_nd	*current;
	t_stack_nd	*temp;

	if (!stack)
		return ;
	current = *stack;
	while (current)
	{
		temp = current->next;
		free(current);
		current = temp;
	}
	*stack = NULL;
}

void	free_errors(t_stack_nd **stack, char **nums)
{
	int	i;

	i = 0;
	if (nums)
	{
		while (nums[i])
			free(nums[i++]);
		free(nums);
	}
	free_stack(stack);
	ft_printf("Error\n");
	exit(1);
}
