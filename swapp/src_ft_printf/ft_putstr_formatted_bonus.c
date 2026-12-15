/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_formatted_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 06:31:04 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 22:50:13 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putstr_formatted_bonus(char *arg, t_flag *flag)
{
	int		pad_len;
	int		arg_len;
	int		bytes_written;
	int		n;

	arg_len = ft_strlen(arg);
	if (flag->dot && arg_len > flag->precision)
		arg_len = flag->precision;
	pad_len = flag->width - arg_len;
	bytes_written = 0;
	n = 0;
	if (!flag->minus && pad_len > 0)
		bytes_written += ft_repeatchar_bonus(flag->fd, pad_len, ' ');
	while (n < arg_len)
	{
		bytes_written += ft_putchar(arg[n], flag->fd);
		n++;
	}
	if (flag->minus && pad_len > 0)
		bytes_written += ft_repeatchar_bonus(flag->fd, pad_len, ' ');
	return (bytes_written);
}
