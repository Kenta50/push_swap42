/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_checker.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:45:53 by franpena          #+#    #+#             */
/*   Updated: 2026/12/14 22:48:18 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ps_checker_op_free(char *op_name)
{
	if (op_name)
		free(op_name);
}

static int	ps_checker_op_exec(t_ps_data *data, char *op_name)
{
	if (!ps_strcmp(op_name, "pa\n"))
		return (ps_op_exec(data, PS_OP_PA));
	else if (!ps_strcmp(op_name, "pb\n"))
		return (ps_op_exec(data, PS_OP_PB));
	else if (!ps_strcmp(op_name, "sa\n"))
		return (ps_op_exec(data, PS_OP_SA));
	else if (!ps_strcmp(op_name, "sb\n"))
		return (ps_op_exec(data, PS_OP_SB));
	else if (!ps_strcmp(op_name, "ss\n"))
		return (ps_op_exec(data, PS_OP_SS));
	else if (!ps_strcmp(op_name, "ra\n"))
		return (ps_op_exec(data, PS_OP_RA));
	else if (!ps_strcmp(op_name, "rb\n"))
		return (ps_op_exec(data, PS_OP_RB));
	else if (!ps_strcmp(op_name, "rr\n"))
		return (ps_op_exec(data, PS_OP_RR));
	else if (!ps_strcmp(op_name, "rra\n"))
		return (ps_op_exec(data, PS_OP_RRA));
	else if (!ps_strcmp(op_name, "rrb\n"))
		return (ps_op_exec(data, PS_OP_RRB));
	else if (!ps_strcmp(op_name, "rrr\n"))
		return (ps_op_exec(data, PS_OP_RRR));
	return (0);
}

static void	ps_checker_parse(t_ps_data *data)
{
	char			*op_name;
	unsigned char	op_error;

	op_error = 0;
	op_name = get_next_line(0);
	while (op_name)
	{
		if (!op_error && !ps_checker_op_exec(data, op_name))
			op_error = 1;
		ps_checker_op_free(op_name);
		op_name = get_next_line(0);
	}
	if (op_error)
		ft_fprintf(2, "Error\n");
	else if (data->stack_b->size == 0 && !ps_get_disorder_index(data->stack_a))
		ft_fprintf(1, "OK\n");
	else
		ft_fprintf(1, "KO\n");
}

void	ps_checker(t_ps_data *data)
{
	data->print_op = 0;
	if (data->debug_mode)
	{
		data->print_op = 1;
		ps_stack_print(data->stack_a, 'a', 0);
	}
	if (data->disorder > 0)
		ps_checker_parse(data);
	if (data->debug_mode && !ps_get_disorder_index(data->stack_a))
		ft_fprintf(2, "\n--> STACK SORTED <--\n\n");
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
	data = ps_data_new(argv, debug_mode);
	if (!data)
		return (0);
	ps_checker(data);
	return (0);
}
