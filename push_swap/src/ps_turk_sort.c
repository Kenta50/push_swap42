/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_turk_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 06:48:52 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 21:15:41 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_ps_stack	*ps_turk_sort_set_costs_dst_asc(t_ps_stack *src,
	t_ps_stack *dst)
{
	t_ps_stack_val	*val;
	t_ps_stack_val	*v_dst;

	val = src->top;
	src->val_less_move_cost = val;
	while (val)
	{
		v_dst = NULL;
		val->target = NULL;
		if (val->nbr > dst->bounds->max->nbr)
			val->target = dst->bounds->min;
		else
			v_dst = dst->top;
		while (v_dst)
		{
			if (v_dst->nbr > val->nbr
				&& (!val->target || v_dst->nbr < val->target->nbr))
				val->target = v_dst;
			v_dst = v_dst->next;
		}
		ps_set_val_move_cost(src, val, val->target);
		val = val->next;
	}
	return (src);
}

static t_ps_stack	*ps_turk_sort_set_costs_dst_desc(t_ps_stack *src,
	t_ps_stack *dst)
{
	t_ps_stack_val	*val;
	t_ps_stack_val	*v_dst;

	val = src->top;
	src->val_less_move_cost = val;
	while (val)
	{
		v_dst = NULL;
		val->target = NULL;
		if (val->nbr < dst->bounds->min->nbr)
			val->target = dst->bounds->max;
		else
			v_dst = dst->top;
		while (v_dst)
		{
			if (v_dst->nbr < val->nbr
				&& (!val->target || v_dst->nbr > val->target->nbr))
				val->target = v_dst;
			v_dst = v_dst->next;
		}
		ps_set_val_move_cost(src, val, val->target);
		val = val->next;
	}
	return (src);
}

static void	ps_turk_sort_move_val(t_ps_data *data, char stack_name,
	t_ps_stack_val *val)
{
	char	stack_dest;

	stack_dest = 'b';
	if (stack_name == 'b')
		stack_dest = 'a';
	if (data->debug_mode)
		ft_fprintf(2, "--> Ops: %d | [%c]: %d(%d) -> [%c]: %d(%d) | Both: %d\n",
			val->move_cost, stack_name, val->nbr,
			(val->top_cost - val->rot_both), stack_dest, val->target->nbr,
			(val->target->top_cost - val->rot_both), val->rot_both);
	if (val->rot_both)
		ps_move_both_stacks(data, val);
	ps_move_val_to_top_by_cost(data, stack_name, val);
	ps_move_val_to_top_by_cost(data, stack_dest, val->target);
	ps_op_exec_multi(data, stack_dest, 1, "p");
}

static void	ps_turk_sort_rot_min_to_top(t_ps_data *data, char stack_name)
{
	t_ps_stack		*stack;

	stack = ps_stack_get_by_name(data, stack_name);
	while (stack->top->nbr != stack->bounds->min->nbr)
		ps_op_exec_multi(data, stack_name, 1, "r");
}

void	ps_turk_sort(t_ps_data *data)
{
	t_ps_stack	*stack_a;
	t_ps_stack	*stack_b;

	ps_op_exec_multi(data, 'b', 2, "p", "p");
	stack_a = data->stack_a;
	stack_b = data->stack_b;
	ps_bounds_free(stack_a);
	if (stack_b->top->nbr < stack_b->bottom->nbr)
		ps_op_exec(data, PS_OP_SB);
	while (stack_a->size > 3)
	{
		ps_bounds_set(data->stack_b);
		stack_a = ps_turk_sort_set_costs_dst_desc(stack_a, stack_b);
		ps_turk_sort_move_val(data, 'a', stack_a->val_less_move_cost);
	}
	ps_sort_3_vals(data, 'a');
	if (data->debug_mode)
		ft_fprintf(2, "\n--> MOVE FROM b TO a <--\n\n");
	while (stack_b->size)
	{
		ps_bounds_set(data->stack_a);
		stack_b = ps_turk_sort_set_costs_dst_asc(stack_b, stack_a);
		ps_turk_sort_move_val(data, 'b', stack_b->val_less_move_cost);
	}
	ps_turk_sort_rot_min_to_top(data, 'a');
}
