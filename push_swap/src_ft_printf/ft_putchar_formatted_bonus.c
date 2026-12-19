/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_formatted_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 18:16:12 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 18:09:07 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putchar_formatted_bonus(char c, t_flag *flag)
{
	int		pad_len;
	int		arg_len;
	int		bytes_written;

	arg_len = 1;
	if (flag->dot && arg_len > flag->precision && !flag->width)
		arg_len = flag->precision;
	pad_len = flag->width - arg_len;
	bytes_written = 0;
	if (!flag->minus && pad_len > 0)
		bytes_written += ft_repeatchar_bonus(flag->fd, pad_len, ' ');
	bytes_written += ft_putchar(c, flag->fd);
	if (flag->minus && pad_len > 0)
		bytes_written += ft_repeatchar_bonus(flag->fd, pad_len, ' ');
	return (bytes_written);
}
