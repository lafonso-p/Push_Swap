/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 16:10:18 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/06 16:25:52 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "../libft/inc/libft.h"
# include "../libft/inc/ft_printf.h"
# include "../libft/inc/get_next_line.h"
# include <stdbool.h>
# include <limits.h>
# include <unistd.h>

typedef struct s_stack_nd
{
	int						nbr;
	int						index;
	int						push_cost;
	bool					above_median;
	bool					cheapest;
	struct s_stack_nd		*target_node;
	struct s_stack_nd		*next;
	struct s_stack_nd		*prev;
}							t_stack_nd;

int			error(t_stack_nd **a, t_stack_nd **b, int argc, char **argv);
int			error_syntax(char *str_n);
int			error_duplicate(t_stack_nd *a, int n);
int			stack_len(t_stack_nd *stack);
int			pa(t_stack_nd **a, t_stack_nd **b);
int			pb(t_stack_nd **b, t_stack_nd **a);
int			ra(t_stack_nd **a);
int			rb(t_stack_nd **b);
int			rr(t_stack_nd **a, t_stack_nd **b);
int			sa(t_stack_nd **a);
int			sb(t_stack_nd **b);
int			ss(t_stack_nd **a, t_stack_nd **b);
int			rra(t_stack_nd **a);
int			rrb(t_stack_nd **b);
int			rrr(t_stack_nd **a, t_stack_nd **b);
void		free_stack(t_stack_nd **stack);
void		free_errors(t_stack_nd **stack, char **nums);
void		free_array(char **nums);
void		start_stack_a(t_stack_nd **a, t_stack_nd **b, char **nums);
bool		stack_sorted(t_stack_nd *stack);
t_stack_nd	*find_min(t_stack_nd *stack);
t_stack_nd	*find_max(t_stack_nd *stack);
t_stack_nd	*find_last(t_stack_nd *stack);

#endif
