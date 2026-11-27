/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_parse_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:21:21 by franpena          #+#    #+#             */
/*   Updated: 2026/11/24 21:16:49 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	ps_splitted_args_free(char **args)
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

int	ps_process_flags(t_ps_data *data, char *arg_value)
{
	if (!ft_strcmp(arg_value, "--bench"))
		data->bench_mode = 1;
	else
	{
		data->strategy = ps_get_strategy_by_flag(arg_value);
		if (data->strategy == PS_STRAT_INVALID)
			ps_exit_app(data, 1);
	}
	return (1);
}

int	ps_parse_args(char **args, t_ps_data *data)
{
	char	**vals;

	if (*args && !ft_strncmp(*args, "--", 2) && ps_process_flags(data, *args))
		args++;
	if (*args && !ft_strncmp(*args, "--", 2) && ps_process_flags(data, *args))
		args++;
	while (*args)
	{
		if (ft_strchr(*args, ' '))
		{
			vals = ft_split(*args, ' ');
			if (!vals || !ps_stack_add_splitted_args(vals, data->stack_a))
			{
				ps_splitted_args_free(vals);
				return (0);
			}
			ps_splitted_args_free(vals);
		}
		else if (!ps_stack_add_arg(*args, data->stack_a))
			return (0);
		args++;
	}
	return (1);
}
