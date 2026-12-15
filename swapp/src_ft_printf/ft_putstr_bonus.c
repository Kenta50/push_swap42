/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 04:06:59 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 18:56:03 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putstr_bonus(char *s, t_flag *flag)
{
	int		total_bytes;

	if (s == NULL)
	{
		s = "(null)";
		if (flag && flag->dot && flag->precision < 6)
			s = "";
	}
	if (!flag)
		return (ft_putstr(s, 1));
	total_bytes = ft_putstr_formatted_bonus(s, flag);
	return (total_bytes);
}
