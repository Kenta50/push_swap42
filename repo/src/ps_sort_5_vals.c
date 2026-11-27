/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sort_5_vals.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 07:28:57 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 07:57:19 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_stack_val	*ps_sort_get_min_stack_val(t_ps_stack *stack)
{
	size_t			i;
	t_ps_stack_val	*stack_val;
	t_ps_stack_val	*stack_val_tmp;

	stack_val = stack->top;
	stack_val_tmp = stack_val->next;
	i = 1;
	while (i < stack->size)
	{
		if (stack_val_tmp->nbr < stack_val->nbr)
			stack_val = stack_val_tmp;
		stack_val_tmp = stack_val_tmp->next;
		i++;
	}
	return (stack_val);
}

void	ps_sort_move_stack_val_to_top(t_ps_data *data, char stack_name,
	t_ps_stack_val *stack_val)
{
	char			*op_name;
	unsigned int	i;

	if (!stack_val->cost_to_top)
		return ;
	if (stack_val->cost_to_top > 0)
		op_name = "r";
	else
		op_name = "rr";
	i = ps_abs(stack_val->cost_to_top);
	while (i > 0)
	{
		ps_exec_ops(data, stack_name, 1, op_name);
		i--;
	}
}

int	ps_sort_5_vals_with_range(t_ps_data *data, t_ps_stack *stack,
	t_ps_ranges *ranges)
{
	t_ps_range_data	*range1;
	t_ps_range_data	*range2;

	range1 = ranges->top;
	range2 = ranges->bottom;
	if (range1->size == 4)
	{
		if (range1->start_ix == 1 && stack->top->nbr == 5)
			return (ps_exec_op(data, PS_OP_RA));
		else if (range1->start_ix == 1 && stack->top->nbr == 2)
			return (ps_exec_op(data, PS_OP_SA));
		else if (stack->bottom->nbr == 1)
			return (ps_exec_op(data, PS_OP_RRA));
	}
	else if (ranges->size == 2)
	{
		if (range1->val_from->nbr == 1 && range1->val_to->nbr == 3
			&& range2->val_from->nbr == 2)
			return (ps_exec_ops(data, 'a', 3, "r", "s", "rr"));
		if (range1->size == 2 && range1->val_from->nbr == 4)
			return (ps_exec_ops(data, 'a', 2, "r", "r"));
		if (range2->val_from->nbr == 1 && range2->val_to->nbr == 2)
			return (ps_exec_ops(data, 'a', 2, "rr", "rr"));
	}
	return (0);
}

int	ps_sort_5_vals(t_ps_data *data, char stack_name, t_ps_ranges *ranges)
{
	t_ps_stack		*stack;
	t_ps_stack_val	*stack_val;

	stack = ps_stack_get_by_name(data, stack_name);
	if (!stack)
		return (0);
	if (ranges && ps_sort_5_vals_with_range(data, stack, ranges))
		return (1);
	else
	{
		stack_val = ps_sort_get_min_stack_val(data->stack_a);
		ps_sort_move_stack_val_to_top(data, stack_name, stack_val);
		ps_exec_ops(data, 'b', 1, "p");
		stack_val = ps_sort_get_min_stack_val(data->stack_a);
		ps_sort_move_stack_val_to_top(data, stack_name, stack_val);
		ps_exec_ops(data, 'b', 1, "p");
		ps_sort_3_vals(data, stack_name);
		ps_exec_ops(data, stack_name, 2, "p", "p");
	}
	return (1);
}
