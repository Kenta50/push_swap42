/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_get_min_val.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 23:03:34 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 20:55:30 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_stack_val	*ps_get_min_val(t_ps_stack *stack)
{
	t_ps_stack_val	*val;
	t_ps_stack_val	*tmp;

	val = stack->top;
	tmp = val->next;
	while (tmp)
	{
		if (tmp->nbr < val->nbr)
			val = tmp;
		tmp = tmp->next;
	}
	return (val);
}
