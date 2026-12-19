/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_return.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:42:34 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 18:42:44 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_printf_return(va_list arg_ptr, t_print_flag *print_res,
	int total_bytes, char const *format)
{
	if (print_res)
		free (print_res);
	if (!format)
		return (-1);
	va_end(arg_ptr);
	return (total_bytes);
}
