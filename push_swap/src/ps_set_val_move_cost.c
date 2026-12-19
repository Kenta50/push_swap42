/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_set_val_move_cost.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:32:50 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 20:27:15 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_set_val_move_cost(t_ps_stack *stack, t_ps_stack_val *val,
	t_ps_stack_val *dst)
{
	unsigned int	v_top_cost;
	unsigned int	dst_top_cost;

	val->rot_both = 0;
	v_top_cost = ps_abs(val->top_cost);
	val->move_cost = v_top_cost;
	if (!dst)
		return ;
	dst_top_cost = ps_abs(dst->top_cost);
	if ((val->top_cost < 0 && dst->top_cost >= 0)
		|| (val->top_cost >= 0 && dst->top_cost < 0))
		val->move_cost = v_top_cost + dst_top_cost;
	else if (dst_top_cost < v_top_cost || dst_top_cost == v_top_cost)
		val->rot_both = dst->top_cost;
	else if (v_top_cost < dst_top_cost)
	{
		val->move_cost = dst_top_cost;
		val->rot_both = val->top_cost;
	}
	else if (!v_top_cost && !dst_top_cost)
		val->move_cost = 0;
	if (val->move_cost < stack->val_less_move_cost->move_cost)
		stack->val_less_move_cost = val;
}
