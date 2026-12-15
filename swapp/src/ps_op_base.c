/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_op_base.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:17:23 by franpena          #+#    #+#             */
/*   Updated: 2026/12/07 15:57:47 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_op_print(char *op_prefix, char stack_name)
{
	if (stack_name)
		ft_fprintf(1, "%s%c\n", op_prefix, stack_name);
	else
		ft_fprintf(1, "%s\n", op_prefix);
}

static t_ps_op	ps_op_get_by_stack_a(char *op_prefix)
{
	if (!ps_strcmp(op_prefix, "p"))
		return (PS_OP_PA);
	if (!ps_strcmp(op_prefix, "s"))
		return (PS_OP_SA);
	if (!ps_strcmp(op_prefix, "r"))
		return (PS_OP_RA);
	if (!ps_strcmp(op_prefix, "rr"))
		return (PS_OP_RRA);
	return (PS_OP_INVALID);
}

static t_ps_op	ps_op_get_by_stack_b(char *op_prefix)
{
	if (!ps_strcmp(op_prefix, "p"))
		return (PS_OP_PB);
	if (!ps_strcmp(op_prefix, "s"))
		return (PS_OP_SB);
	if (!ps_strcmp(op_prefix, "r"))
		return (PS_OP_RB);
	if (!ps_strcmp(op_prefix, "rr"))
		return (PS_OP_RRB);
	return (PS_OP_INVALID);
}

t_ps_op	ps_op_get_by_name(char *op_prefix, char stack_name)
{
	if (!ps_strcmp(op_prefix, "ss"))
		return (PS_OP_SS);
	if (!ps_strcmp(op_prefix, "rr") && !stack_name)
		return (PS_OP_RR);
	if (!ps_strcmp(op_prefix, "rrr"))
		return (PS_OP_RRR);
	if (stack_name == 'a')
		return (ps_op_get_by_stack_a(op_prefix));
	else if (stack_name == 'b')
		return (ps_op_get_by_stack_b(op_prefix));
	return (PS_OP_INVALID);
}
