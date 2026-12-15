/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_selection_sort.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 03:04:49 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 21:15:07 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_selection_sort(t_ps_data *data)
{
	t_ps_stack		*stack;
	t_ps_stack_val	*val;

	stack = data->stack_a;
	while (stack->size > 3)
	{
		val = ps_get_min_val(stack);
		ps_move_val_to_top_by_cost(data, 'a', val);
		ps_op_exec(data, PS_OP_PB);
	}
	ps_sort_3_vals(data, 'a');
	stack = data->stack_b;
	while (stack->size)
		ps_op_exec(data, PS_OP_PA);
}
