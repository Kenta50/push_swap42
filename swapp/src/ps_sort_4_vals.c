/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sort_4_vals.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 19:18:00 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 18:27:10 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_sort_4_vals_special(t_ps_data *data, t_ps_stack *stack,
	t_ps_ranges *ranges)
{
	if (!ranges || !ranges->count)
		return (0);
	if (ranges->total_size == stack->size - 2
		&& stack->top->nbr == stack->bounds->max->nbr
		&& stack->bottom->nbr == stack->bounds->sec_min->nbr)
		return (ps_op_exec_multi(data, 'a', 3, "s", "rr", "s"));
	if (stack->top->nbr == stack->bounds->sec_max->nbr
		&& stack->bottom->nbr == stack->bounds->min->nbr)
		return (ps_op_exec_multi(data, 'a', 2, "s", "rr"));
	return (0);
}

int	ps_sort_4_vals(t_ps_data *data, char stack_name, t_ps_ranges *ranges)
{
	t_ps_stack		*stack;
	t_ps_stack_val	*stack_val;

	stack = ps_stack_get_by_name(data, stack_name);
	if (!stack || (!stack->bounds && !ps_bounds_set(stack)))
		return (0);
	if (ps_sort_4_vals_special(data, stack, ranges))
		return (1);
	stack_val = data->stack_a->bounds->min;
	ps_move_val_to_top_by_cost(data, stack_name, stack_val);
	ps_op_exec_multi(data, 'b', 1, "p");
	ps_sort_3_vals(data, stack_name);
	ps_op_exec_multi(data, stack_name, 2, "p", "p");
	return (1);
}
