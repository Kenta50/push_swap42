/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_bench_print.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 07:23:44 by franpena          #+#    #+#             */
/*   Updated: 2026/12/12 11:01:22 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

unsigned int	ps_get_decimal(unsigned int dec_digits, unsigned char rounded)
{
	unsigned int	res;

	res = dec_digits / 10;
	if (rounded && (dec_digits % 10) > 4)
		return (res + 1);
	return (res);
}

void	ps_bench_print(t_ps_data *data)
{
	char			*strategy_name;
	char			*big_o;
	t_ps_bench		*bench;
	unsigned int	num;
	unsigned int	dec;

	bench = data->bench;
	if (!bench)
		return ;
	strategy_name = ps_get_strategy_name(bench->strategy);
	big_o = ps_get_big_o_notation(data->strategy);
	num = data->disorder * 100000;
	dec = ps_get_decimal(num % 100, 1);
	ft_fprintf(2, "[bench] disorder:\t%d.%02d%%\n", num / 1000, dec);
	ft_fprintf(2, "[bench] strategy:\t%s / %s\n", strategy_name, big_o);
	ft_fprintf(2, "[bench] total_ops:\t%d\n", bench->total_ops);
	ft_fprintf(2, "[bench] sa: %d\tsb: %d\tss: %d\tpa : %d\tpb : %d\n",
		bench->ops_counts[PS_OP_SA], bench->ops_counts[PS_OP_SB],
		bench->ops_counts[PS_OP_SS], bench->ops_counts[PS_OP_PA],
		bench->ops_counts[PS_OP_PB]);
	ft_fprintf(2, "[bench] ra: %d\trb: %d\trr: %d\trra: %d\trrb: %d\trrr: %d\n",
		bench->ops_counts[PS_OP_RA], bench->ops_counts[PS_OP_RB],
		bench->ops_counts[PS_OP_RR], bench->ops_counts[PS_OP_RRA],
		bench->ops_counts[PS_OP_RRB], bench->ops_counts[PS_OP_RRR]);
}
