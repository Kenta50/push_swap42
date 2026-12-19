/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_flag_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 02:16:32 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 22:49:57 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ft_add_digit(int number, int digit_char)
{
	return ((number * 10) + (digit_char - '0'));
}

static t_flag	*ft_set_flag_prop_bonus(t_flag *flag, char c)
{
	if (c == '-')
		flag->minus = 1;
	else if (c == '.')
		flag->dot = 1;
	else if (c == '#')
		flag->hash = 1;
	else if (c == ' ')
		flag->space = 1;
	else if (c == '+')
		flag->plus = 1;
	else if (flag->dot && ft_isdigit(c))
		flag->precision = ft_add_digit(flag->precision, c);
	else if (c == '0' && !flag->zero && !flag->width)
		flag->zero = 1;
	else if (ft_isdigit(c))
		flag->width = ft_add_digit(flag->width, c);
	return (flag);
}

t_flag	*ft_parse_flag_bonus(t_flag *flag, char const *format)
{
	char	c;

	while (*format)
	{
		c = *format;
		if (ft_is_specifier(c))
		{
			flag->specifier = c;
			break ;
		}
		else
			flag = ft_set_flag_prop_bonus(flag, c);
		format++;
	}
	flag->ptr_position = format;
	return (flag);
}
