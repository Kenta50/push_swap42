/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_benchmark.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:50:56 by franpena          #+#    #+#             */
/*   Updated: 2026/11/23 23:28:37 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_benchmark	*ps_benchmark_new(void)
{
	t_ps_benchmark	*benchmark;
	unsigned int	i;

	benchmark = malloc(sizeof(t_ps_benchmark));
	if (!benchmark)
		return (NULL);
	benchmark->total_ops = 0;
	i = 0;
	while (i < 11)
	{
		benchmark->ops_counts[i] = 0;
		i++;
	}
	return (benchmark);
}

void	ps_benchmark_free(t_ps_benchmark *benchmark)
{
	if (!benchmark)
		return ;
	free(benchmark);
}

void	ps_benchmark_update(t_ps_benchmark *benchmark, t_ps_op op)
{
	if (!benchmark)
		return ;
	benchmark->total_ops++;
	benchmark->ops_counts[op]++;
}
