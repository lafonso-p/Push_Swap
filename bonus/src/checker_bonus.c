/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 16:15:14 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:02:49 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static int	parse(t_stack_nd **a, t_stack_nd **b, char *cmd)
{
	if (ft_strncmp(cmd, "sa\n", 3) == 0)
		return (sa(a));
	else if (ft_strncmp(cmd, "sb\n", 3) == 0)
		return (sb(b));
	else if (ft_strncmp(cmd, "ss\n", 3) == 0)
		return (ss(a, b));
	else if (ft_strncmp(cmd, "pa\n", 3) == 0)
		return (pa(a, b));
	else if (ft_strncmp(cmd, "pb\n", 3) == 0)
		return (pb(b, a));
	else if (ft_strncmp(cmd, "ra\n", 3) == 0)
		return (ra(a));
	else if (ft_strncmp(cmd, "rb\n", 3) == 0)
		return (rb(b));
	else if (ft_strncmp(cmd, "rr\n", 3) == 0)
		return (rr(a, b));
	else if (ft_strncmp(cmd, "rra\n", 4) == 0)
		return (rra(a));
	else if (ft_strncmp(cmd, "rrb\n", 4) == 0)
		return (rrb(b));
	else if (ft_strncmp(cmd, "rrr\n", 4) == 0)
		return (rrr(a, b));
	else
		return (2);
	return (0);
}

static int	free_all_handle_str(t_stack_nd **a, t_stack_nd **b, char **array)
{
	int	i;

	i = 0;
	if (!a && !b)
	{
		while (array[i])
		{
			if (!ft_strlen(array[i]))
			{
				ft_printf("Error\n");
				return (1);
			}
			i++;
		}
		return (0);
	}
	free_array(array);
	free_stack(a);
	free_stack(b);
	return (0);
}

static int	handle_gnl(t_stack_nd **a, t_stack_nd **b)
{
	int		error;
	char	*gnl;

	gnl = get_next_line(0);
	error = 0;
	while (gnl)
	{
		error = parse(a, b, gnl);
		if (error == 1)
		{
			ft_printf("KO\n");
			free(gnl);
			return (1);
		}
		if (error == 2)
		{
			ft_printf("Error\n");
			free(gnl);
			return (1);
		}
		free(gnl);
		gnl = get_next_line(0);
	}
	return (0);
}

static char	**join_split(char **nums)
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

int	main(int argc, char **argv)
{
	t_stack_nd	*a;
	t_stack_nd	*b;
	int			error;
	char		**array;

	if (argc == 1)
		return (1);
	if (free_all_handle_str(NULL, NULL, argv))
		return (1);
	array = join_split(argv);
	error = 0;
	start_stack_a(&a, &b, array);
	error = handle_gnl(&a, &b);
	if (stack_sorted(a) == true && b == NULL)
		ft_printf("OK\n");
	else if (error == 0)
		ft_printf("KO\n");
	free_all_handle_str(&a, &b, array);
	return (0);
}
