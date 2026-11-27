/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_exec_op.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 04:47:09 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 07:44:46 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ps_op_show_debug(t_ps_data *data, t_ps_op op)
{
	if (op == PS_OP_PA || op == PS_OP_PB || op == PS_OP_SA || op == PS_OP_SS
		|| op == PS_OP_RA || op == PS_OP_RR || op == PS_OP_RRA
		|| op == PS_OP_RRR)
		ps_stack_print(data->stack_a, 'a');
	if (op == PS_OP_PA || op == PS_OP_PB || op == PS_OP_SB || op == PS_OP_SS
		|| op == PS_OP_RB || op == PS_OP_RR || op == PS_OP_RRB
		|| op == PS_OP_RRR)
		ps_stack_print(data->stack_b, 'b');
}

static int	ps_dispatch_op(t_ps_data *data, t_ps_op op,
	unsigned char print_op)
{
	if (op == PS_OP_PA)
		return (ps_op_push(data->stack_b, data->stack_a, 'a', print_op));
	if (op == PS_OP_PB)
		return (ps_op_push(data->stack_a, data->stack_b, 'b', print_op));
	if (op == PS_OP_SA)
		return (ps_op_swap(data->stack_a, 'a', print_op));
	if (op == PS_OP_SB)
		return (ps_op_swap(data->stack_b, 'b', print_op));
	if (op == PS_OP_SS)
		return (ps_op_swap_both(data, print_op));
	if (op == PS_OP_RA)
		return (ps_op_rotate(data->stack_a, 'a', print_op));
	if (op == PS_OP_RB)
		return (ps_op_rotate(data->stack_b, 'b', print_op));
	if (op == PS_OP_RR)
		return (ps_op_rotate_both(data, print_op));
	if (op == PS_OP_RRA)
		return (ps_op_rev_rotate(data->stack_a, 'a', print_op));
	if (op == PS_OP_RRB)
		return (ps_op_rev_rotate(data->stack_b, 'b', print_op));
	if (op == PS_OP_RRR)
		return (ps_op_rev_rotate_both(data, print_op));
	return (0);
}

int	ps_exec_ops(t_ps_data *data, char stack_name, size_t total_ops, ...)
{
	va_list			ap;
	t_ps_op			op;
	char			*op_prefix;
	int				n;
	unsigned char	print_benchmark;

	print_benchmark = (data->benchmark != NULL);
	va_start(ap, total_ops);
	n = 0;
	while (total_ops > 0)
	{
		op_prefix = va_arg(ap, char *);
		op = ps_op_get_by_name(op_prefix, stack_name);
		n = ps_dispatch_op(data, op, data->debug_mode || !print_benchmark);
		if (data->debug_mode)
			ps_op_show_debug(data, op);
		if (print_benchmark && n)
			ps_benchmark_update(data->benchmark, op);
		total_ops--;
	}
	va_end(ap);
	return (n);
}

int	ps_exec_op(t_ps_data *data, t_ps_op op)
{
	unsigned char	n;
	int				print_benchmark;

	print_benchmark = (data->benchmark != NULL);
	n = ps_dispatch_op(data, op, data->debug_mode || !print_benchmark);
	if (print_benchmark && n)
		ps_benchmark_update(data->benchmark, op);
	if (data->debug_mode)
		ps_op_show_debug(data, op);
	return (n);
}
