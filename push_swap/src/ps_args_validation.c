/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_args_validation.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:10:48 by franpena          #+#    #+#             */
/*   Updated: 2026/12/07 15:57:47 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_is_invalid_int(char *value)
{
	long long	res;
	int			sign;

	res = 0;
	sign = 1;
	if (value[0] == '+' || value[0] == '-')
	{
		if (value[0] == '-')
			sign = -1;
		value++;
	}
	while (*value)
	{
		res = res * 10 + (*value - '0');
		if ((sign == 1 && res > INT_MAX)
			|| (sign == -1 && (res * sign) < INT_MIN))
			return (1);
		value++;
	}
	return (0);
}

int	ps_is_invalid_number(char *value)
{
	int	i;

	if (!value)
		return (1);
	i = 0;
	while (value[i])
	{
		if (i == 0 && (value[0] == '+' || value[0] == '-'))
		{
			if (value[1] && !ft_isdigit(value[1]))
				return (1);
		}
		else if (!ft_isdigit(value[i]))
			return (1);
		i++;
	}
	return (0);
}

int	ps_has_duplicated_values(char **args)
{
	int	i;
	int	j;

	i = 0;
	while (args[i])
	{
		j = i + 1;
		while (args[j])
		{
			if (!ps_strcmp(args[i], args[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	ps_has_invalid_args(char **args)
{
	if (*args == NULL)
		return (1);
	while (*args)
	{
		if (ps_is_invalid_number(*args))
			return (1);
		args++;
	}
	return (0);
}
