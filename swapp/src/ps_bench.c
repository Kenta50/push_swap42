/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:50:56 by franpena          #+#    #+#             */
/*   Updated: 2026/11/30 04:43:33 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_bench	*ps_bench_new(void)
{
	t_ps_bench		*bench;
	unsigned int	i;

	bench = malloc(sizeof(t_ps_bench));
	if (!bench)
		return (NULL);
	bench->total_ops = 0;
	bench->strategy = PS_STRAT_ADAPTIVE;
	i = 0;
	while (i < 11)
	{
		bench->ops_counts[i] = 0;
		i++;
	}
	return (bench);
}

void	ps_bench_free(t_ps_bench *bench)
{
	if (!bench)
		return ;
	free(bench);
}

void	ps_bench_update(t_ps_bench *bench, t_ps_op op)
{
	if (!bench)
		return ;
	bench->total_ops++;
	bench->ops_counts[op]++;
}
