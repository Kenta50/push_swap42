/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_args_parse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:21:21 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 02:54:36 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ps_args_splitted_free(char **args)
{
	int	i;

	if (!*args)
		return ;
	i = 0;
	while (*(args + i))
	{
		free(*(args + i));
		i++;
	}
	if (*args)
		free(args);
}

static int	ps_process_flags(t_ps_data *data, char *arg_value)
{
	if (!ps_strcmp(arg_value, "--bench") || !ps_strcmp(arg_value, "--debug"))
		data->bench_mode = 1;
	else
	{
		data->strategy = ps_get_strategy_by_flag(arg_value);
		if (data->strategy == PS_STRAT_INVALID)
			ps_app_exit(data, 1);
	}
	return (1);
}

static int	ps_args_split(char **args, t_ps_data *data)
{
	char	**vals;

	vals = NULL;
	if (ft_strchr(*args, ' '))
		vals = ft_split(*args, ' ');
	else if (ft_strchr(*args, '\n'))
		vals = ft_split(*args, '\n');
	if (!vals)
		return (0);
	if ((ps_has_duplicated_values(vals))
		|| ps_args_add_splitted(vals, data->stack_a))
	{
		ps_args_splitted_free(vals);
		return (1);
	}
	return (0);
}

int	ps_args_parse(char **args, t_ps_data *data)
{
	if (*args && !ft_strncmp(*args, "--", 2) && ps_process_flags(data, *args))
		args++;
	if (*args && !ft_strncmp(*args, "--", 2) && ps_process_flags(data, *args))
		args++;
	while (*args)
	{
		if (!ps_args_split(args, data)
			&& !ps_stack_add_arg(*args, data->stack_a))
			return (0);
		args++;
	}
	return (1);
}
