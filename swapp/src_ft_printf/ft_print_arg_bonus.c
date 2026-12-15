/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_arg_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 00:43:54 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 18:13:01 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_print_arg_bonus(va_list ap, int specifier, t_flag *flag)
{
	unsigned int	uint;

	if (specifier == '%')
		return (ft_putchar('%', flag->fd));
	if (ap == NULL || !specifier)
		return (-1);
	else if (specifier == 'u' || specifier == 'x' || specifier == 'X')
		uint = va_arg(ap, unsigned int);
	if (specifier == 'c')
		return (ft_putchar_bonus(va_arg(ap, int), flag));
	else if (specifier == 's')
		return (ft_putstr_bonus(va_arg(ap, char *), flag));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr_bonus(va_arg(ap, int), flag));
	else if (specifier == 'u')
		return (ft_putuint_bonus(uint, flag));
	else if (specifier == 'x')
		return (ft_puthex_bonus(uint, 0, 0, flag));
	else if (specifier == 'X')
		return (ft_puthex_bonus(uint, 1, 0, flag));
	else if (specifier == 'p')
		return (ft_puthex_ptr_bonus(va_arg(ap, uintptr_t), flag));
	return (0);
}
