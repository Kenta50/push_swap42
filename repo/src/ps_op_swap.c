/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_op_swap.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 20:11:18 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 03:01:23 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_op_swap(t_ps_stack *stack, char stack_name, unsigned char print_op)
{
	t_ps_stack_val	*stack_val;

	if (stack->size < 2)
		return (0);
	if (print_op)
		ps_op_print("s", stack_name);
	stack_val = stack->top;
	stack->top = stack->top->next;
	stack_val->prev = stack->top;
	stack_val->next = stack->top->next;
	stack_val->next->prev = stack_val;
	stack->top->prev = NULL;
	stack->top->next = stack_val;
	stack->top->cost_to_top = 0;
	if (stack->size == 2)
	{
		stack->bottom->cost_to_top = 1;
		stack->bottom = stack_val;
		stack->bottom->next = NULL;
	}
	if (stack->size > 2)
		ps_stack_vals_costs_to_top(stack);
	return (1);
}

int	ps_op_swap_both(t_ps_data *data, unsigned char print_op)
{
	if (print_op)
		ps_op_print("ss", 0);
	return (ps_op_swap(data->stack_a, 'a', 0)
		| ps_op_swap(data->stack_b, 'b', 0));
}

int	ps_op_sa(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_swap(data->stack_a, 'a', print_op));
}

int	ps_op_sb(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_swap(data->stack_b, 'b', print_op));
}

int	ps_op_ss(t_ps_data *data, unsigned char print_op)
{
	return (ps_op_swap_both(data, print_op));
}
