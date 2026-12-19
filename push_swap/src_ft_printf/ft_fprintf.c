/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fprintf.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 00:18:50 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 18:41:59 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_fprintf(int fd, char const *format, ...)
{
	va_list			arg_ptr;
	t_print_flag	*print_res;
	int				total_bytes;

	va_start(arg_ptr, format);
	total_bytes = 0;
	while (format && *format)
	{
		if (*format == '%')
		{
			print_res = ft_print_flag_bonus(fd, arg_ptr, ++format);
			if (!print_res || print_res->bytes_written == -1)
				return (ft_printf_return(arg_ptr, print_res, -1, format));
			format = print_res->ptr_position;
			total_bytes += print_res->bytes_written;
			free (print_res);
			print_res = NULL;
		}
		else if (ft_putchar(*format, fd) == -1)
			return (ft_printf_return(arg_ptr, NULL, -1, format));
		else
			total_bytes += 1;
		format++;
	}
	return (ft_printf_return(arg_ptr, NULL, total_bytes, format));
}
