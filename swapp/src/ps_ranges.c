/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_ranges.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 04:21:59 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 06:43:01 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_ranges	*ps_ranges_new(t_ps_range_data *range)
{
	t_ps_ranges	*ranges;

	ranges = malloc(sizeof(t_ps_ranges));
	if (!ranges)
		return (NULL);
	ranges->top = range;
	ranges->bottom = NULL;
	ranges->count = 0;
	ranges->total_size = 0;
	if (range)
	{
		ranges->count = 1;
		ranges->total_size = range->size;
	}
	return (ranges);
}

t_ps_ranges	*ps_ranges_update(t_ps_ranges *curr_ranges, t_ps_range_data *range)
{
	if (!curr_ranges)
		return (ps_ranges_new(range));
	if (range == curr_ranges->top)
		return (curr_ranges);
	if (!curr_ranges->top->next)
	{
		range->prev = curr_ranges->top;
		curr_ranges->top->next = range;
	}
	if (curr_ranges->bottom)
	{
		range->prev = curr_ranges->bottom;
		curr_ranges->bottom->next = range;
	}
	curr_ranges->bottom = range;
	curr_ranges->count++;
	curr_ranges->total_size += range->size;
	return (curr_ranges);
}

t_ps_ranges	*ps_ranges_get(t_ps_ranges *ranges, t_ps_stack *stack)
{
	t_ps_stack_val	*curr_val;
	t_ps_stack_val	*val_tmp;
	t_ps_range_data	*range;

	curr_val = stack->top;
	val_tmp = curr_val->next;
	while (val_tmp)
	{
		range = ps_range_get(stack, curr_val);
		if (range)
		{
			ranges = ps_ranges_update(ranges, range);
			val_tmp = range->to;
		}
		curr_val = val_tmp;
		val_tmp = curr_val->next;
	}
	return (ranges);
}

void	ps_ranges_free(t_ps_ranges *ranges)
{
	t_ps_range_data	*curr;
	t_ps_range_data	*tmp;

	if (!ranges)
		return ;
	curr = ranges->top;
	while (curr)
	{
		tmp = curr->next;
		free(curr);
		curr = tmp;
	}
	free(ranges);
}
