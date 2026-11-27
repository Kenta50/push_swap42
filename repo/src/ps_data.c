/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_data.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:28:05 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 10:26:59 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_data	*ps_data_parse(t_ps_data *data, char **args)
{
	if (!data->stack_a)
		ps_exit_app(data, 0);
	data->stack_b = ps_stack_new();
	if (!data->stack_b)
		ps_exit_app(data, 0);
	if (!ps_parse_args(args, data) || !data->stack_a->size)
		ps_exit_app(data, 1);
	data->benchmark = ps_benchmark_new();
	data->disorder = ps_get_disorder_index(data->stack_a);
	if (!data->benchmark)
		ps_exit_app(data, 0);
	if (data->strategy == PS_STRAT_ADAPTIVE)
		data->strategy = ps_get_strategy_by_disorder(data->disorder);
	ps_stack_vals_costs_to_top(data->stack_a);
	return (data);
}

t_ps_data	*ps_data_new(char **args, unsigned char debug_mode)
{
	t_ps_data	*data;

	if (!*args)
		return (NULL);
	data = malloc(sizeof(t_ps_data));
	if (!data)
		return (NULL);
	data->stack_a = ps_stack_new();
	data->bench_mode = 0;
	data->debug_mode = debug_mode;
	data->benchmark = NULL;
	data = ps_data_parse(data, args);
	return (data);
}

void	ps_data_free(t_ps_data *data)
{
	if (!data)
		return ;
	if (data->benchmark)
		ps_benchmark_free(data->benchmark);
	if (data->stack_a)
		ps_stack_free(data->stack_a);
	if (data->stack_b)
		ps_stack_free(data->stack_b);
	free(data);
}
