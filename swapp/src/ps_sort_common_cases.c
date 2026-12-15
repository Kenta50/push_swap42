/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sort_common_cases.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 02:50:34 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 21:15:30 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ps_sort_common_cases_1(t_ps_data *data, t_ps_stack *stack,
	t_ps_ranges *ranges)
{
	if (ranges->count != 1)
		return (0);
	if (ranges->top->size == stack->size - 1)
	{
		if (stack->top->nbr == stack->bounds->max->nbr)
			return (ps_op_exec(data, PS_OP_RA));
		else if (stack->bottom->nbr == stack->bounds->min->nbr)
			return (ps_op_exec(data, PS_OP_RRA));
		else if (stack->top->nbr == stack->bounds->sec_min->nbr)
			return (ps_op_exec(data, PS_OP_SA));
	}
	else if (ranges->top->size == stack->size - 2)
	{
		if (stack->top->nbr == stack->bounds->max->nbr
			&& stack->bottom->nbr == stack->bounds->min->nbr)
			return (ps_op_exec_multi(data, 'a', 3, "rr", "s", "r"));
		if (stack->bottom->nbr == stack->bounds->min->nbr
			&& stack->bottom->prev->nbr == stack->bounds->sec_min->nbr)
			return (ps_op_exec_multi(data, 'a', 3, "rr", "rr", "s"));
		if (stack->bottom->nbr == stack->bounds->sec_max->nbr)
			return (ps_op_exec_multi(data, 'a', 5, "rr", "rr", "s", "r", "r"));
	}
	return (0);
}

static int	ps_sort_common_cases_2(t_ps_data *data, t_ps_stack *stack,
	t_ps_ranges *ranges)
{
	if (ranges->total_size == stack->size - 2
		&& stack->top->nbr == stack->bounds->max->nbr
		&& stack->top->next->nbr == stack->bounds->sec_max->nbr)
		return (ps_op_exec_multi(data, 'a', 3, "s", "rr", "rr"));
	if (ranges->total_size != stack->size)
		return (0);
	if (ranges->bottom->size == 2
		&& ranges->bottom->from->nbr == stack->bounds->min->nbr
		&& ranges->bottom->to->nbr == stack->bounds->sec_min->nbr)
		return (ps_op_exec_multi(data, 'a', 2, "rr", "rr"));
	if (ranges->bottom->size == 2
		&& ranges->bottom->from->nbr == stack->bounds->min->nbr
		&& ranges->bottom->to->nbr == stack->bounds->max->nbr)
		return (ps_op_exec_multi(data, 'a', 4, "rr", "rr", "s", "r"));
	if (ranges->top->size == 2)
	{
		if (stack->top->nbr == stack->bounds->min->nbr
			&& ranges->top->to->nbr > ranges->bottom->from->nbr
			&& ranges->top->to->nbr < ranges->bottom->from->next->nbr)
			return (ps_op_exec_multi(data, 'a', 3, "r", "s", "rr"));
		if (stack->top->nbr == stack->bounds->min->nbr
			&& stack->top->next->nbr == stack->bounds->max->nbr)
			return (ps_op_exec_multi(data, 'a', 2, "s", "r"));
	}
	return (0);
}

int	ps_sort_common_cases(t_ps_data *data, t_ps_stack *stack,
	t_ps_ranges *ranges)
{
	if (!ranges)
		return (0);
	if (ps_sort_common_cases_1(data, stack, ranges)
		|| ps_sort_common_cases_2(data, stack, ranges))
		return (1);
	return (0);
}

void	ps_sort_reverse_order_vals(t_ps_data *data)
{
	while (data->stack_a->size > 3)
	{
		ps_op_exec(data, PS_OP_RRA);
		ps_op_exec(data, PS_OP_PB);
	}
	ps_sort_3_vals(data, 'a');
	while (data->stack_b->size)
		ps_op_exec(data, PS_OP_PA);
}
