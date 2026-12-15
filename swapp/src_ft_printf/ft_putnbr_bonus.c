/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 18:07:11 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 18:57:57 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putnbr_bonus(int number, t_flag *flag)
{
	char	*value;
	int		total_bytes;

	if (!flag)
		return (ft_putnbr(number, 1));
	value = ft_itoa_bonus(number);
	if (!value)
		return (0);
	total_bytes = ft_putnbr_formatted_bonus(value, flag);
	free (value);
	return (total_bytes);
}
