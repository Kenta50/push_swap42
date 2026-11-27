/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_ranges.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 04:21:59 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 10:07:30 by franpena         ###   ########.fr       */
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
		curr_range->val_from = curr_val;
		curr_range->val_to = NULL;
		curr_range->prev = NULL;
		curr_range->next = NULL;
		curr_range->start_ix = index;
		curr_range->end_ix = index + 1;
		curr_range->size = 1;
		return (curr_range);
	}
	if (curr_val == curr_range->val_from)
		return (curr_range);
	curr_range->val_to = curr_val;
	curr_range->end_ix = index;
	curr_range->size = (index - curr_range->start_ix) + 1;
	return (curr_range);
}

t_ps_ranges	*ps_ranges_new_or_update(t_ps_ranges *curr_ranges,
	t_ps_range_data *range)
{
	if (!curr_ranges)
	{
		curr_ranges = malloc(sizeof(t_ps_ranges));
		if (!curr_ranges)
			return (NULL);
		curr_ranges->top = range;
		curr_ranges->bottom = NULL;
		curr_ranges->size = 1;
		return (curr_ranges);
	}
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
	curr_ranges->size++;
	return (curr_ranges);
}

t_ps_range_data	*ps_range_get(t_ps_stack *stack,
	t_ps_stack_val *curr_val)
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
			ranges = ps_ranges_new_or_update(ranges, range);
			val_tmp = range->val_to;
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
