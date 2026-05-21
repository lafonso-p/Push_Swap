/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lafonso- <lafonso-@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:41:21 by lafonso-          #+#    #+#             */
/*   Updated: 2026/02/11 11:03:02 by lafonso-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	error(t_stack_nd **a, t_stack_nd **b, int argc, char **argv)
{
	free_stack(a);
	free_stack(b);
	if (argc == 2)
		free_array(argv);
	return (1);
}
