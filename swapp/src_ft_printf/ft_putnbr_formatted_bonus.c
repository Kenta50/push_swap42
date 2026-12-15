/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_formatted_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 23:20:10 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 22:50:08 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ft_putnbr_arg_formatted_bonus(char *arg, t_flag *flag,
		char pad_char, int pad_len)
{
	int	arg_len;
	int	precision_size;
	int	bytes_written;

	arg_len = ft_strlen(arg);
	precision_size = (flag->precision - arg_len);
	bytes_written = 0;
	if (flag->hash && flag->specifier == 'x')
		bytes_written += write(flag->fd, "0x", 2);
	else if (flag->hash && flag->specifier == 'X')
		bytes_written += write(flag->fd, "0X", 2);
	if (flag->sign && !flag->minus && (pad_char == '0'))
		bytes_written += ft_putchar(flag->sign, flag->fd);
	if (flag->space && !flag->sign)
		bytes_written += ft_putchar(' ', flag->fd);
	if (!flag->minus && pad_len > 0)
		bytes_written += ft_repeatchar_bonus(flag->fd, pad_len, pad_char);
	if ((flag->sign && pad_char == ' '))
		bytes_written += ft_putchar(flag->sign, flag->fd);
	if (flag->dot && precision_size > 0)
		bytes_written += ft_repeatchar_bonus(flag->fd, precision_size, '0');
	bytes_written += ft_putstr(arg, flag->fd);
	if (flag->minus && pad_len > 0)
		bytes_written += ft_repeatchar_bonus(flag->fd, pad_len, pad_char);
	return (bytes_written);
}

static char	*ft_set_flag_sign_bonus(char *arg, t_flag *flag)
{
	if (arg[0] == '-')
	{
		flag->sign = '-';
		arg += 1;
	}
	else if (flag->plus)
		flag->sign = '+';
	return (arg);
}

int	ft_putnbr_formatted_bonus(char *arg, t_flag *flag)
{
	char	pad_char;
	int		pad_len;
	int		arg_len;

	if (flag->dot || flag->minus)
		flag->zero = 0;
	if (*arg == '0' && (flag->dot && !flag->precision))
		arg = "";
	if (flag->hash && ((flag->specifier != 'x' && flag->specifier != 'X')
			|| *arg == '0' || !flag->zero))
		flag->hash = 0;
	pad_char = ' ';
	arg = ft_set_flag_sign_bonus(arg, flag);
	arg_len = ft_strlen(arg);
	if (flag->hash)
		arg_len += 2;
	if (flag->precision > arg_len)
		arg_len = flag->precision;
	if (flag->space || flag->sign)
		arg_len += 1;
	pad_len = flag->width - arg_len;
	if (flag->zero)
		pad_char = '0';
	return (ft_putnbr_arg_formatted_bonus(arg, flag, pad_char, pad_len));
}
