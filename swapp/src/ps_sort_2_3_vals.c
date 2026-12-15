/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sort_2_3_vals.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 01:45:34 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 18:26:45 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_sort_2_vals(t_ps_data *data, char stack_name)
{
	t_ps_stack	*stack;

	stack = ps_stack_get_by_name(data, stack_name);
	if (!stack)
		return (0);
	if (stack->top->nbr > stack->top->next->nbr)
		ps_op_exec_multi(data, stack_name, 1, "s");
	return (1);
}

int	ps_sort_3_vals(t_ps_data *data, char stack_name)
{
	int			head;
	int			second;
	int			tail;
	t_ps_stack	*stack;

	stack = ps_stack_get_by_name(data, stack_name);
	if (!stack)
		return (0);
	head = stack->top->nbr;
	second = stack->top->next->nbr;
	tail = stack->bottom->nbr;
	if (head > second && tail > head)
		ps_op_exec_multi(data, stack_name, 1, "s");
	else if (second > head && second > tail && head > tail)
		ps_op_exec_multi(data, stack_name, 1, "rr");
	else if (head > second && head > tail && tail > second)
		ps_op_exec_multi(data, stack_name, 1, "r");
	else if (second > head && second > tail && tail > head)
		ps_op_exec_multi(data, stack_name, 2, "s", "r");
	else if (head > second && head > tail && second > tail)
		ps_op_exec_multi(data, stack_name, 2, "s", "rr");
	return (1);
}
