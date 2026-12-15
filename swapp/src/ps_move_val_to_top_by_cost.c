/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_move_val_to_top_by_cost.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 23:02:06 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 18:27:18 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_move_val_to_top_by_cost(t_ps_data *data, char stack_name,
	t_ps_stack_val *stack_val)
{
	char			*op_name;
	unsigned int	i;

	if (!stack_val->top_cost)
		return ;
	op_name = "rr";
	if (stack_val->top_cost > 0)
		op_name = "r";
	i = ps_abs(stack_val->top_cost);
	while (i > 0)
	{
		ps_op_exec_multi(data, stack_name, 1, op_name);
		i--;
	}
}
