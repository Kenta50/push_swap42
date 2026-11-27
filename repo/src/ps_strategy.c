/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_strategy.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:29:22 by franpena          #+#    #+#             */
/*   Updated: 2026/11/24 01:22:37 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_strategy	ps_get_strategy_by_flag(char *arg)
{
	if (!arg)
		return (PS_STRAT_ADAPTIVE);
	if (!ft_strcmp(arg, "--adaptive"))
		return (PS_STRAT_ADAPTIVE);
	if (!ft_strcmp(arg, "--simple"))
		return (PS_STRAT_SIMPLE);
	else if (!ft_strcmp(arg, "--medium"))
		return (PS_STRAT_MEDIUM);
	else if (!ft_strcmp(arg, "--complex"))
		return (PS_STRAT_COMPLEX);
	else
		return (PS_STRAT_INVALID);
}

t_ps_strategy	ps_get_strategy_by_disorder(double disorder)
{
	if (disorder < 0.2)
		return (PS_STRAT_SIMPLE);
	else if (disorder >= 0.2 && disorder < 0.5)
		return (PS_STRAT_MEDIUM);
	else
		return (PS_STRAT_COMPLEX);
}

char	*ps_get_strategy_name(t_ps_strategy strategy)
{
	if (strategy == PS_STRAT_SIMPLE)
		return ("Simple");
	if (strategy == PS_STRAT_MEDIUM)
		return ("Medium");
	if (strategy == PS_STRAT_COMPLEX)
		return ("Complex");
	if (strategy == PS_STRAT_ADAPTIVE)
		return ("Adaptive");
	return ("");
}

char	*ps_get_big_o_notation(t_ps_strategy strategy)
{
	if (strategy == PS_STRAT_SIMPLE)
		return ("O(n²)");
	if (strategy == PS_STRAT_MEDIUM)
		return ("O(n√n)");
	if (strategy == PS_STRAT_COMPLEX)
		return ("O(n log n)");
	return ("");
}
