/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_get_max_val.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:51:49 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 22:51:51 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_stack_val	*ps_get_max_val(t_ps_stack *stack)
{
	t_ps_stack_val	*val;
	t_ps_stack_val	*tmp;

	val = stack->top;
	tmp = val->next;
	while (tmp)
	{
		if (tmp->nbr > val->nbr)
			val = tmp;
		tmp = tmp->next;
	}
	return (val);
}
