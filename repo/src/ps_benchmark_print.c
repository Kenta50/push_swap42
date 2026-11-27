/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_benchmark_print.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 07:23:44 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 03:54:19 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	ps_benchmark_print(t_ps_data *data)
{
	char			*strategy_name;
	char			*big_o;
	t_ps_benchmark	*bench;

	bench = data->benchmark;
	if (!bench)
		return ;
	strategy_name = ps_get_strategy_name(data->strategy);
	big_o = ps_get_big_o_notation(data->strategy);
	ft_putstr_fd("[bench] disorder:\t", 2);
	fprintf(stderr, "%.2f%%\n", data->disorder);
	ft_putstr_fd("[bench] strategy:\t", 2);
	fprintf(stderr, "%s / %s\n", strategy_name, big_o);
	ft_putstr_fd("[bench] total_ops:\t", 2);
	fprintf(stderr, "%d\n", bench->total_ops);
	fprintf(stderr, "[bench] sa: %d\tsb: %d\tss: %d\tpa: %d\tpb: %d\n",
		bench->ops_counts[PS_OP_SA], bench->ops_counts[PS_OP_SB],
		bench->ops_counts[PS_OP_SS], bench->ops_counts[PS_OP_PA],
		bench->ops_counts[PS_OP_PB]);
	fprintf(stderr,
		"[bench] ra: %d\trb: %d\trr: %d\trra: %d\trrb: %d\trrr: %d\n",
		bench->ops_counts[PS_OP_RA], bench->ops_counts[PS_OP_RB],
		bench->ops_counts[PS_OP_RR], bench->ops_counts[PS_OP_RA],
		bench->ops_counts[PS_OP_RB], bench->ops_counts[PS_OP_RRR]);
}
