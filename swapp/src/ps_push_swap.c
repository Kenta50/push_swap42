/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:39:37 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 18:39:26 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ps_sort(t_ps_data *data, t_ps_stack *stack)
{
	t_ps_ranges	*ranges;

	ranges = ps_ranges_get(NULL, stack);
	if (!ranges || ranges->top->size != stack->size)
	{
		if (stack->size == 2)
			ps_sort_2_vals(data, 'a');
		else if (stack->size == 3)
			ps_sort_3_vals(data, 'a');
		else if (data->disorder == 1)
			ps_sort_reverse_order_vals(data);
		else if (ranges && (ps_sort_common_cases(data, stack, ranges)))
			return (ps_ranges_free(ranges), 1);
		else if (stack->size == 4)
			ps_sort_4_vals(data, 'a', ranges);
		else if (stack->size == 5)
			ps_sort_5_vals(data, 'a', ranges);
		else if (data->strategy == PS_STRAT_SIMPLE)
			ps_selection_sort(data);
		else if (data->strategy == PS_STRAT_MEDIUM)
			ps_chunck_sort(data);
		else if (data->strategy == PS_STRAT_COMPLEX)
			ps_turk_sort(data);
	}
	return (ps_ranges_free(ranges), 1);
}

void	ps_push_swap(t_ps_data *data)
{
	if (data->debug_mode)
		ps_stack_print(data->stack_a, 'a', 0);
	if (data->disorder > 0)
		ps_sort(data, data->stack_a);
	if (data->debug_mode && !ps_get_disorder_index(data->stack_a))
		ft_fprintf(2, "\n--> STACK SORTED <--\n\n");
	if (data->bench_mode)
		ps_bench_print(data);
	ps_data_free(data);
}

int	main(int argc, char *argv[])
{
	t_ps_data	*data;
	int			debug_mode;

	if (argc < 2)
		return (0);
	argv++;
	debug_mode = !ps_strcmp(*argv, "--debug");
	data = ps_data_new(argv, 0, debug_mode);
	if (!data)
		return (0);
	ps_push_swap(data);
	return (0);
}
