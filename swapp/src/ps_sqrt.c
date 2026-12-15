/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:56:10 by franpena          #+#    #+#             */
/*   Updated: 2026/12/08 22:56:41 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

unsigned int	ps_sqrt(size_t nbr)
{
	size_t	i;

	if (nbr < 1)
		return (0);
	i = 1;
	while (i <= nbr / i)
	{
		if (nbr == i * i)
			return (i);
		i++;
	}
	return (i - 1);
}
