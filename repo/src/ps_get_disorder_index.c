/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_get_disorder_index.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 23:04:09 by franpena          #+#    #+#             */
/*   Updated: 2026/11/24 14:11:23 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ps_get_disorder_index(t_ps_stack *stack)
{
	unsigned int	mistakes;
	unsigned int	total_pairs;
	t_ps_stack_val	*stack_val;
	t_ps_stack_val	*stack_val_tmp;

	mistakes = 0;
	total_pairs = 0;
	stack_val = stack->top;
	while (stack_val)
	{
		stack_val_tmp = stack_val->next;
		while (stack_val_tmp && stack_val_tmp->nbr != stack_val->nbr)
		{
			total_pairs++;
			if (stack_val->nbr > stack_val_tmp->nbr)
				mistakes++;
			stack_val_tmp = stack_val_tmp->next;
		}
		stack_val = stack_val->next;
	}
	return ((double)mistakes / total_pairs);
}
