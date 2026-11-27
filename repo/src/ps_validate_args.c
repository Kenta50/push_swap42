/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_validate_args.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:10:48 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 10:14:16 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	ps_is_invalid_number(char *value)
{
	int	i;

	if (!value)
		return (1);
	i = 0;
	while (value[i])
	{
		if (i == 0 && value[0] == '-' && !ft_isdigit(value[1]))
			return (1);
		else if (!ft_isdigit(value[i]))
			return (1);
		i++;
	}
	return (0);
}

int	ps_is_duplicated_value(t_ps_stack *stack, int nbr)
{
	t_ps_stack_val	*stack_val;

	stack_val = stack->top;
	while (stack_val)
	{
		if (stack_val->nbr == nbr)
			return (1);
		if (stack->bottom && stack_val == stack->bottom)
			break ;
		stack_val = stack_val->next;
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
