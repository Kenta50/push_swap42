/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:40:35 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 06:41:30 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_range_data	*ps_range_new_or_update(t_ps_range_data *curr_range,
	t_ps_stack_val *curr_val, size_t index)
{
	if (!curr_range)
	{
		curr_range = malloc(sizeof(t_ps_range_data));
		if (!curr_range)
			return (NULL);
		curr_range->from = curr_val;
		curr_range->to = NULL;
		curr_range->prev = NULL;
		curr_range->next = NULL;
		curr_range->start_ix = index;
		curr_range->end_ix = index + 1;
		curr_range->size = 1;
		return (curr_range);
	}
	if (curr_val == curr_range->from)
		return (curr_range);
	curr_range->to = curr_val;
	curr_range->end_ix = index;
	curr_range->size = (index - curr_range->start_ix) + 1;
	return (curr_range);
}

t_ps_range_data	*ps_range_get(t_ps_stack *stack, t_ps_stack_val *curr_val)
{
	t_ps_stack_val	*next_val;
	t_ps_range_data	*curr_range;
	size_t			i;

	next_val = curr_val->next;
	curr_range = NULL;
	i = 0;
	while (next_val)
	{
		if (next_val->nbr > curr_val->nbr)
			curr_range = ps_range_new_or_update(curr_range, curr_val, i);
		if (curr_range)
		{
			if (next_val->nbr < curr_val->nbr)
				return (ps_range_new_or_update(curr_range, curr_val, i));
			else if (next_val == stack->bottom)
				return (ps_range_new_or_update(curr_range, next_val, i + 1));
		}
		i++;
		curr_val = next_val;
		next_val = curr_val->next;
	}
	return (curr_range);
}
