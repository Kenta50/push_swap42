/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_move_both_stacks.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 06:53:17 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 18:20:48 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_move_both_stacks(t_ps_data *data, t_ps_stack_val *val)
{
	unsigned int	i;
	char			*op_prefix;

	if (!val->rot_both)
		return ;
	op_prefix = "rr";
	if (val->rot_both < 0)
		op_prefix = "rrr";
	i = ps_abs(val->rot_both);
	while (i > 0)
	{
		ps_op_exec_multi(data, 0, 1, op_prefix);
		i--;
	}
}
