/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 00:46:26 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 19:02:41 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_puthex_bonus(uintptr_t number, int is_uppercase,
		int add_prefix_0x, t_flag *flag)
{
	char	*value;
	int		total_bytes;

	if (!flag)
		return (ft_puthex(number, is_uppercase, add_prefix_0x, 1));
	if (flag->hash && !flag->zero && number > 0)
		add_prefix_0x = 1;
	value = ft_htoa_bonus(number, is_uppercase, add_prefix_0x);
	total_bytes = ft_putnbr_formatted_bonus(value, flag);
	free (value);
	return (total_bytes);
}

int	ft_puthex_ptr_bonus(uintptr_t number, t_flag *flag)
{
	char	*s;
	char	*value;
	int		total_bytes;

	if (number == 0)
	{
		s = "(nil)";
		if (!flag)
			return (ft_putstr(s, 1));
		else
		{
			flag->dot = 0;
			return (ft_putstr_formatted_bonus(s, flag));
		}
	}
	if (!flag)
		return (ft_puthex(number, 0, 1, 1));
	flag->dot = 0;
	value = ft_htoa_bonus(number, 0, 1);
	total_bytes = ft_putnbr_formatted_bonus(value, flag);
	free (value);
	return (total_bytes);
}
