/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack_val.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:30:17 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 06:46:46 by franpena         ###   ########.fr       */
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
	stack_val->top_cost = 0;
	stack_val->move_cost = 0;
	stack_val->rot_both = 0;
	stack_val->ix_by_val = 0;
	stack_val->target = NULL;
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
		if (i <= middle)
			stack_val->top_cost = i;
		else
			stack_val->top_cost = (count - i) * -1;
		stack_val = stack_val->next;
		i++;
	}
}
