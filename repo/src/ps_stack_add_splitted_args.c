/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack_add_splitted_args.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 19:13:03 by franpena          #+#    #+#             */
/*   Updated: 2026/11/24 15:50:39 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ps_stack_val	*ps_stack_add_splitted_args(char **args, t_ps_stack *stack)
{
	t_ps_stack_val	*stack_val;

	if (ps_has_invalid_args(args))
		return (NULL);
	while (*args)
	{
		stack_val = ps_stack_add_arg(*args, stack);
		if (!stack_val)
			return (NULL);
		args++;
	}
	return (stack_val);
}
