/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 10:55:50 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 10:22:27 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>
# include <limits.h>
# include <unistd.h>
# include "../libft/inc/libft.h"
# include "../libft/inc/ft_printf.h"

typedef struct s_stack_nd
{
	int						nbr;
	int						index;
	int						final_index;
	int						push_cost;
	int						total_nums;
	bool					above_median;
	bool					cheapest;
	struct s_stack_nd		*target_node;
	struct s_stack_nd		*next;
	struct s_stack_nd		*prev;
}							t_stack_nd;

/* Handle errors-free */
int			error_syntax(char *str_n);
int			error_duplicate(t_stack_nd *a, int n);
void		free_errors(t_stack_nd **stack, char **nums);
void		free_stack(t_stack_nd **stack);
void		free_array(char **nums);

/* Stack initiation */
void		start_stack_a(t_stack_nd **a, t_stack_nd **b, char **nums);
void		init_nodes_a(t_stack_nd *a, t_stack_nd *b);
void		init_nodes_b(t_stack_nd *a, t_stack_nd *b);
void		set_cheapest(t_stack_nd *stack);
void		set_index(t_stack_nd *stack);
void		prep_for_push(t_stack_nd **stack, t_stack_nd *top_nd,
				char stack_name);
void		final_index_and_total_nums(t_stack_nd *a);
void		min_on_top(t_stack_nd **a);
t_stack_nd	*get_cheapest(t_stack_nd *stack);

/* Utils */
int			stack_len(t_stack_nd *stack);
bool		stack_sorted(t_stack_nd *stack);
t_stack_nd	*find_last(t_stack_nd *stack);
t_stack_nd	*find_min(t_stack_nd *stack);
t_stack_nd	*find_max(t_stack_nd *stack);

/* Commands */
void		sa(t_stack_nd **a, bool print);
void		sb(t_stack_nd **b, bool print);
void		ss(t_stack_nd **a, t_stack_nd **b, bool print);
void		ra(t_stack_nd **a, bool print);
void		rb(t_stack_nd **b, bool print);
void		rr(t_stack_nd **a, t_stack_nd **b, bool print);
void		rra(t_stack_nd **a, bool print);
void		rrb(t_stack_nd **b, bool print);
void		rrr(t_stack_nd **a, t_stack_nd **b, bool print);
void		pa(t_stack_nd **a, t_stack_nd **b, bool print);
void		pb(t_stack_nd **b, t_stack_nd **a, bool print);

/* Algorithm */
void		sort_three(t_stack_nd **a);
void		sort_stacks(t_stack_nd **a, t_stack_nd **b);
#endif
