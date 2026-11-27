/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:33:12 by franpena          #+#    #+#             */
/*   Updated: 2026/11/24 16:25:16 by franpena         ###   ########.fr       */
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
	ps_stack_vals_free(stack);
	free(stack);
}

void	ps_stack_print(t_ps_stack *stack, char stack_name)
{
	t_ps_stack_val	*stack_val;
	unsigned int	n;

	printf("[%c]: ", stack_name);
	if (!stack || !stack->size)
	{
		printf("\n");
		return ;
	}
	printf("%d", stack->top->nbr);
	stack_val = stack->top->next;
	n = stack->size - 1;
	while (n > 0 && stack_val)
	{
		printf("-%d", stack_val->nbr);
		stack_val = stack_val->next;
		n--;
	}
	printf("\n");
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
