/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_bounds.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 02:49:09 by franpena          #+#    #+#             */
/*   Updated: 2026/12/05 16:08:56 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_bounds_free(t_ps_stack *stack)
{
	if (stack->bounds)
		free(stack->bounds);
	stack->bounds = NULL;
}

t_ps_bounds	*ps_bounds_new(t_ps_stack_val *init_val)
{
	t_ps_bounds	*bounds;

	bounds = malloc(sizeof(t_ps_bounds));
	if (!bounds)
		return (NULL);
	bounds->min = init_val;
	bounds->max = init_val;
	bounds->sec_min = init_val;
	bounds->sec_max = init_val;
	return (bounds);
}

static void	ps_bounds_set_sec_limits(t_ps_stack *stack)
{
	t_ps_bounds		*bounds;
	t_ps_stack_val	*val;

	bounds = stack->bounds;
	if (!stack->bounds)
		return ;
	if (!bounds->sec_min)
		bounds->sec_min = bounds->min;
	if (!bounds->sec_max)
		bounds->sec_max = bounds->max;
	if (stack->size == 2)
		return ;
	val = stack->top;
	while (val)
	{
		if (val->nbr < bounds->max->nbr
			&& (bounds->sec_max->nbr == bounds->max->nbr
				|| val->nbr > bounds->sec_max->nbr))
			bounds->sec_max = val;
		if (val->nbr > bounds->min->nbr
			&& (bounds->sec_min->nbr == bounds->min->nbr
				|| val->nbr < bounds->sec_min->nbr))
			bounds->sec_min = val;
		val = val->next;
	}
}

int	ps_bounds_set(t_ps_stack *stack)
{
	t_ps_stack_val	*val;

	if (!stack->bounds)
		stack->bounds = ps_bounds_new(stack->top);
	if (!stack->bounds)
		return (0);
	val = stack->top;
	while (val)
	{
		if (val->nbr < stack->bounds->min->nbr)
			stack->bounds->min = val;
		if (val->nbr > stack->bounds->max->nbr)
			stack->bounds->max = val;
		val = val->next;
	}
	ps_bounds_set_sec_limits(stack);
	return (1);
}
