/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_op_push.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 20:11:18 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 03:01:23 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_op_push(t_ps_stack *from, t_ps_stack *to, char stack_name,
	unsigned char print_op)
{
	t_ps_stack_val	*stack_val_tmp;

	if (!from->size)
		return (0);
	if (print_op)
		ps_op_print("p", stack_name);
	stack_val_tmp = from->top;
	from = ps_stack_remove_top(from);
	to = ps_stack_update_top(to, stack_val_tmp);
	ps_stack_vals_costs_to_top(from);
	ps_stack_vals_costs_to_top(to);
	return (1);
}

int	ps_op_pa(t_ps_data *data, unsigned char print_op)
{
	if (!data->stack_b->size)
		return (0);
	ps_op_push(data->stack_b, data->stack_a, 'a', print_op);
	return (1);
}

int	ps_op_pb(t_ps_data *data, unsigned char print_op)
{
	if (!data->stack_a->size)
		return (0);
	ps_op_push(data->stack_a, data->stack_b, 'b', print_op);
	return (1);
}
