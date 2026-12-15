/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:33:12 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 20:27:13 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_stack	*ps_stack_new(void)
{
	t_ps_stack	*stack;

	stack = malloc(sizeof(t_ps_stack));
	if (!stack)
		return (NULL);
	stack->size = 0;
	stack->top = NULL;
	stack->bottom = NULL;
	stack->bounds = NULL;
	stack->val_less_move_cost = NULL;
	return (stack);
}

t_ps_stack	*ps_stack_get_by_name(t_ps_data *data, char stack_name)
{
	if (stack_name == 'a')
		return (data->stack_a);
	else if (stack_name == 'b')
		return (data->stack_b);
	return (NULL);
}

void	ps_stack_free(t_ps_stack *stack)
{
	if (!stack)
		return ;
	ps_bounds_free(stack);
	ps_stack_vals_free(stack);
	free(stack);
}

void	ps_stack_print(t_ps_stack *stack, char stack_name,
	unsigned char print_ix_by_val)
{
	t_ps_stack_val	*val;

	ft_fprintf(2, "[%c]: ", stack_name);
	if (!stack || !stack->size)
	{
		ft_fprintf(2, "\n");
		return ;
	}
	val = stack->top;
	while (val)
	{
		ft_fprintf(2, " %d", val->nbr);
		if (print_ix_by_val)
			ft_fprintf(2, "[%d]", val->ix_by_val);
		val = val->next;
	}
	ft_fprintf(2, "\n");
}

t_ps_stack_val	*ps_stack_add_new_val(t_ps_stack *stack, int nbr)
{
	t_ps_stack_val	*stack_val;

	stack_val = ps_stack_val_new(nbr);
	if (!stack_val)
		return (NULL);
	stack->size++;
	if (stack->size == 1)
	{
		stack->top = stack_val;
		return (stack_val);
	}
	else if (stack->size == 2)
	{
		stack_val->prev = stack->top;
		stack->top->next = stack_val;
	}
	else if (stack->bottom)
	{
		stack_val->prev = stack->bottom;
		stack->bottom->next = stack_val;
	}
	stack->bottom = stack_val;
	return (stack_val);
}
