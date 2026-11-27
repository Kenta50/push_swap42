/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:39:37 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 09:11:07 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_sort_stack(t_ps_data *data)
{
	t_ps_ranges	*ranges;

	ranges = ps_ranges_get(NULL, data->stack_a);
	if (ranges && ranges->top->size == data->stack_a->size)
	{
		ps_ranges_free(ranges);
		return ;
	}
	if (data->strategy == PS_STRAT_SIMPLE)
		ps_sort_simple(data);
	else if (data->strategy == PS_STRAT_MEDIUM)
		ps_sort_medium(data);
	else if (data->strategy == PS_STRAT_COMPLEX)
		ps_sort_complex(data);
	if (data->stack_a->size == 2)
		ps_sort_2_vals(data, 'a');
	if (data->stack_a->size == 3)
		ps_sort_3_vals(data, 'a');
	if (data->stack_a->size == 5)
		ps_sort_5_vals(data, 'a', ranges);
	ps_ranges_free(ranges);
}

void	ps_push_swap(t_ps_data *data)
{
	ps_stack_print(data->stack_a, 'a');
	if (data->disorder > 0)
		ps_sort_stack(data);
	if (data->bench_mode)
		ps_benchmark_print(data);
	ps_data_free(data);
}

int	main(int argc, char *argv[])
{
	t_ps_data	*data;

	if (argc < 2)
		return (0);
	argv++;
	data = ps_data_new(argv, 1);
	if (!data)
		return (0);
	ps_push_swap(data);
	return (0);
}

// int	main(int argc, char *argv[])
// {
// 	t_ps_data	*data;
// 	if (argc < 2)
// 		return (0);
// 	argv++;
// 	data = ps_data_new(argv, 1);
// 	if (!data)
// 		return (0);
// 	ps_stack_print(data->stack_a, 'a');
// 	ps_exec_op(data, PS_OP_PB);
// 	ps_exec_op(data, PS_OP_PB);
// 	ps_exec_op(data, PS_OP_PB);
// 	ps_exec_op(data, PS_OP_SA);
// 	ps_exec_op(data, PS_OP_SB);
// 	ps_exec_op(data, PS_OP_RA);
// 	ps_exec_op(data, PS_OP_RB);
// 	ps_exec_op(data, PS_OP_SS);
// 	ps_exec_op(data, PS_OP_RR);
// 	ps_exec_op(data, PS_OP_RRA);
// 	ps_exec_op(data, PS_OP_RRB);
// 	ps_exec_op(data, PS_OP_PA);
// 	ps_exec_op(data, PS_OP_RRR);
// 	printf("A: %d\nB: %d\n", data->stack_a->size, data->stack_b->size);
// 	push_swap(argv);
// 	return (0);
// }
