/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack_top.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:35:15 by franpena          #+#    #+#             */
/*   Updated: 2026/11/24 15:35:39 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_stack	*ps_stack_update_top(t_ps_stack *stack, t_ps_stack_val *stack_val)
{
	t_ps_stack_val	*stack_val_tmp;

	stack_val_tmp = stack->top;
	stack->top = stack_val;
	stack->top->prev = NULL;
	stack->top->next = stack_val_tmp;
	if (stack_val_tmp)
		stack_val_tmp->prev = stack->top;
	if (stack->size == 1)
		stack->bottom = stack_val_tmp;
	stack->size++;
	return (stack);
}

t_ps_stack	*ps_stack_remove_top(t_ps_stack *stack)
{
	t_ps_stack_val	*stack_val;

	if (!stack->top)
		return (stack);
	stack_val = stack->top->next;
	stack->top = stack_val;
	if (stack_val)
		stack_val->prev = NULL;
	if (stack->size == 2)
		stack->bottom = NULL;
	stack->size--;
	return (stack);
}
