/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuint_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 00:19:12 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 19:01:28 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putuint_bonus(unsigned int number, t_flag *flag)
{
	char	*value;
	int		total_bytes;

	if (!flag)
		return (ft_putuint(number, 1));
	value = ft_utoa_bonus(number);
	if (!value)
		return (0);
	total_bytes = ft_putnbr_formatted_bonus(value, flag);
	free (value);
	return (total_bytes);
}
