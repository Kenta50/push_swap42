/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack_value.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:30:17 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 03:01:23 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_stack_val	*ps_stack_val_new(int nbr)
{
	t_ps_stack_val	*stack_val;

	if (nbr < INT_MIN || nbr > INT_MAX)
		return (NULL);
	stack_val = malloc(sizeof(t_ps_stack_val));
	if (!stack_val)
		return (NULL);
	stack_val->nbr = nbr;
	stack_val->cost_to_top = 0;
	stack_val->in_middle = 0;
	stack_val->prev = NULL;
	stack_val->next = NULL;
	return (stack_val);
}

void	ps_stack_vals_free(t_ps_stack *stack)
{
	t_ps_stack_val	*stack_val;
	t_ps_stack_val	*stack_val_tmp;
	unsigned int	n;

	if (!stack || !stack->size)
		return ;
	stack_val = stack->top->next;
	free(stack->top);
	n = stack->size - 1;
	while (n > 0 && stack_val)
	{
		stack_val_tmp = stack_val->next;
		free (stack_val);
		stack_val = stack_val_tmp;
		n--;
	}
}

void	ps_stack_vals_costs_to_top(t_ps_stack *stack)
{
	t_ps_stack_val	*stack_val;
	unsigned int	i;
	unsigned int	middle;
	unsigned int	count;

	stack_val = NULL;
	if (stack->top)
		stack_val = stack->top;
	count = stack->size;
	i = 0;
	while (i < count && stack_val)
	{
		middle = count / 2;
		stack_val->in_middle = 0;
		if (i <= middle)
			stack_val->cost_to_top = i;
		else
			stack_val->cost_to_top = (count - i) * -1;
		if (i > 1 && i == middle && (count % i) == 0)
			stack_val->in_middle = 1;
		stack_val = stack_val->next;
		i++;
	}
}
