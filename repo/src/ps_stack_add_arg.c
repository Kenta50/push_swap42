/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack_add_arg.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 19:11:57 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 10:14:03 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

t_ps_stack_val	*ps_stack_add_arg(char *arg, t_ps_stack *stack)
{
	t_ps_stack_val	*stack_val;
	int				nbr;

	if (ps_is_invalid_number(arg))
		return (NULL);
	nbr = ft_atoi(arg);
	if (ps_is_duplicated_value(stack, nbr))
		return (NULL);
	stack_val = ps_stack_add_new_val(stack, nbr);
	if (!stack_val)
		return (NULL);
	return (stack_val);
}
