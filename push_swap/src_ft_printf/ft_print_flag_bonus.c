/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_flag_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:20:43 by franpena          #+#    #+#             */
/*   Updated: 2026/11/30 23:48:50 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

t_print_flag	*ft_print_flag_bonus(int fd, va_list arg_ptr,
	char const *format)
{
	t_flag			*flag;
	t_print_flag	*print_res;

	print_res = malloc(sizeof(t_print_flag));
	if (!print_res)
		return (NULL);
	print_res->bytes_written = -1;
	print_res->ptr_position = format;
	if (ft_is_specifier(*format))
	{
		flag = ft_flag_new_bonus(fd);
		if (!flag)
			return (print_res);
		print_res->bytes_written = ft_print_arg_bonus(arg_ptr, *format, flag);
		free (flag);
		return (flag = NULL, print_res);
	}
	flag = ft_get_flag_bonus(fd, format);
	if (!flag)
		return (print_res);
	print_res->bytes_written = ft_print_arg_bonus(arg_ptr, flag->specifier,
			flag);
	print_res->ptr_position = flag->ptr_position;
	free (flag);
	return (flag = NULL, print_res);
}
