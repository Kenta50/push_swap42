/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_chunk_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 03:05:45 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 21:15:00 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ps_set_index_by_val(t_ps_stack *stack, size_t start_ix)
{
	int				nbr;
	t_ps_stack_val	*curr;
	t_ps_stack_val	*init;
	t_ps_stack_val	*tmp;

	nbr = stack->bounds->min->nbr;
	if (stack->bounds->sec_min != stack->bounds->min)
		nbr = stack->bounds->sec_min->nbr;
	init = stack->top;
	while (start_ix < stack->size - 1)
	{
		if (init->ix_by_val > 0 && start_ix > 1)
			init = init->next;
		tmp = init;
		curr = NULL;
		while (tmp)
		{
			if (!tmp->ix_by_val && tmp->nbr > nbr
				&& (!curr || tmp->nbr < curr->nbr))
				curr = tmp;
			tmp = tmp->next;
		}
		nbr = curr->nbr;
		curr->ix_by_val = start_ix++;
	}
}

static void	ps_normalize_index_by_val(t_ps_stack *stack)
{
	size_t	i;

	if (!stack || stack->size < 3 || (!stack->bounds && ps_bounds_set(stack)))
		return ;
	stack->bounds->min->ix_by_val = 0;
	stack->bounds->max->ix_by_val = stack->size - 1;
	i = 1;
	if (stack->bounds->sec_min != stack->bounds->min)
	{
		stack->bounds->sec_min->ix_by_val = 1;
		i = 2;
	}
	ps_set_index_by_val(stack, i);
}

static void	ps_move_val_to_top_and_swap_to_b(t_ps_data *data,
	unsigned int chunk_size, size_t max_ix)
{
	t_ps_stack_val	*val;
	size_t			n;

	val = data->stack_a->top;
	n = 0;
	while (val)
	{
		if (val->ix_by_val < max_ix)
		{
			ps_move_val_to_top_by_cost(data, 'a', val);
			ps_op_exec(data, PS_OP_PB);
			val = data->stack_a->top;
			n++;
			if (n == max_ix)
				max_ix += chunk_size;
		}
		else
			val = val->next;
	}
}

static void	ps_move_vals_by_index_range(t_ps_data *data)
{
	unsigned int	chunk_size;
	size_t			max_ix;
	size_t			n;

	n = data->stack_a->size;
	chunk_size = ps_sqrt(n);
	max_ix = n / chunk_size;
	n = (n % chunk_size);
	if (n == 0)
		chunk_size = max_ix;
	else
		max_ix = chunk_size + n;
	ps_move_val_to_top_and_swap_to_b(data, chunk_size, max_ix);
}

void	ps_chunck_sort(t_ps_data *data)
{
	t_ps_stack_val	*val;

	ps_normalize_index_by_val(data->stack_a);
	if (data->debug_mode)
		ps_stack_print(data->stack_a, 'a', 1);
	ps_move_vals_by_index_range(data);
	if (data->debug_mode)
		ps_stack_print(data->stack_b, 'b', 1);
	while (data->stack_b->size)
	{
		val = ps_get_max_val(data->stack_b);
		ps_move_val_to_top_by_cost(data, 'b', val);
		ps_op_exec(data, PS_OP_PA);
	}
}
