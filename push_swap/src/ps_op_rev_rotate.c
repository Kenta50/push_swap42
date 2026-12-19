/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_op_rev_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:59:19 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 04:27:16 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_op_rev_rotate(t_ps_stack *stack, char stack_name,
	unsigned char print_op)
{
	t_ps_stack_val	*stack_val;

	if (stack->size < 2)
		return (0);
	if (print_op)
		ps_op_print("rr", stack_name);
	stack_val = stack->bottom;
	stack->bottom = stack->bottom->prev;
	stack->bottom->next = NULL;
	stack_val->prev = NULL;
	stack_val->next = stack->top;
	stack->top->prev = stack_val;
	stack->top = stack_val;
	ps_stack_vals_costs_to_top(stack);
	return (1);
}

int	ps_op_rev_rotate_both(t_ps_data *data, unsigned char print_op)
{
	if (print_op)
		ps_op_print("rrr", 0);
	return (ps_op_rev_rotate(data->stack_a, 'a', 0)
		| ps_op_rev_rotate(data->stack_b, 'b', 0));
}

int	ps_op_rra(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_rev_rotate(data->stack_a, 'a', print_op));
}

int	ps_op_rrb(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_rev_rotate(data->stack_b, 'b', print_op));
}

int	ps_op_rrr(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_rev_rotate_both(data, print_op));
}
