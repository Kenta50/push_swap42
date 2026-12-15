/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sort_5_vals.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 07:28:57 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 18:33:06 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_sort_5_vals_with_range(t_ps_data *data, t_ps_stack *stack,
	t_ps_ranges *ranges)
{
	if (!ranges || (!stack->bounds && !ps_bounds_set(stack)))
		return (0);
	if (ranges->count == 2 && ranges->top->size == 2
		&& ranges->top->from->nbr == stack->bounds->sec_max->nbr)
		return (ps_op_exec_multi(data, 'a', 2, "r", "r"));
	return (0);
}

int	ps_sort_5_vals(t_ps_data *data, char stack_name, t_ps_ranges *ranges)
{
	t_ps_stack		*stack;
	t_ps_stack_val	*stack_val;

	stack = ps_stack_get_by_name(data, stack_name);
	if (!stack || (!stack->bounds && !ps_bounds_set(stack)))
		return (0);
	if (ps_sort_5_vals_with_range(data, stack, ranges))
		return (1);
	stack_val = data->stack_a->bounds->min;
	ps_move_val_to_top_by_cost(data, stack_name, stack_val);
	ps_op_exec_multi(data, 'b', 1, "p");
	stack_val = ps_get_min_val(data->stack_a);
	ps_move_val_to_top_by_cost(data, stack_name, stack_val);
	ps_op_exec_multi(data, 'b', 1, "p");
	ps_sort_3_vals(data, stack_name);
	ps_op_exec_multi(data, stack_name, 2, "p", "p");
	return (1);
}
