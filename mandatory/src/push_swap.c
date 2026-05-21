/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 11:04:19 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 10:21:28 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	**join_and_split(char **nums)
{
	char	**array;
	char	*temp;
	int		i;
	int		j;

	i = 1;
	temp = ft_calloc(1, 1);
	while (nums[i])
	{
		array = ft_split(nums[i], ' ');
		j = 0;
		while (array[j])
		{
			temp = ft_strjoin(&temp, array[j]);
			if (nums[i + 1] || array[j + 1])
				temp = ft_strjoin(&temp, " ");
			j++;
		}
		free_array(array);
		i++;
	}
	array = NULL;
	array = ft_split(temp, ' ');
	free(temp);
	return (array);
}

static int	handle_str(char **argv)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if (!ft_strlen(argv[i]))
			return (1);
		i++;
	}
	return (0);
}

static void	free_all(t_stack_nd **a, t_stack_nd **b, char **array)
{
	free_array(array);
	free_stack(a);
	free_stack(b);
}

int	main(int argc, char **argv)
{
	t_stack_nd	*a;
	t_stack_nd	*b;
	char		**array;

	if (argc == 1)
		return (1);
	if (handle_str(argv))
	{
		ft_printf("Error\n");
		return (1);
	}
	array = join_and_split(argv);
	start_stack_a(&a, &b, array);
	if (!stack_sorted(a))
	{
		if (stack_len(a) == 2)
			sa(&a, true);
		else if (stack_len(a) == 3)
			sort_three(&a);
		else
			sort_stacks(&a, &b);
	}
	free_all(&a, &b, array);
	return (0);
}
