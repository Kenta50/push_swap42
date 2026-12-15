/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_op_rotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:59:19 by franpena          #+#    #+#             */
/*   Updated: 2026/11/30 08:45:15 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_op_rotate(t_ps_stack *stack, char stack_name, unsigned char print_op)
{
	t_ps_stack_val	*stack_val;

	if (stack->size < 2)
		return (0);
	if (print_op)
		ps_op_print("r", stack_name);
	stack_val = stack->top;
	stack->top = stack->top->next;
	stack->top->prev = NULL;
	stack_val->prev = stack->bottom;
	stack_val->next = NULL;
	stack->bottom->next = stack_val;
	stack->bottom = stack_val;
	ps_stack_vals_costs_to_top(stack);
	return (1);
}

int	ps_op_rotate_both(t_ps_data *data, unsigned char print_op)
{
	if (print_op)
		ps_op_print("rr", 0);
	return (ps_op_rotate(data->stack_a, 'a', 0)
		| ps_op_rotate(data->stack_b, 'b', 0));
}

int	ps_op_ra(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_rotate(data->stack_a, 'a', print_op));
}

int	ps_op_rb(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_rotate(data->stack_b, 'b', print_op));
}

int	ps_op_rr(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_rotate_both(data, print_op));
}
