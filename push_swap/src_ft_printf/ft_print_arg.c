/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_arg.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 04:24:08 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 19:02:06 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_print_arg(va_list ap, int specifier)
{
	unsigned int	uint;

	if (ap == NULL)
		return (-1);
	else if (specifier == '%')
		return (ft_putchar('%', 1));
	else if (specifier == 'u' || specifier == 'x' || specifier == 'X')
		uint = va_arg(ap, unsigned int);
	if (specifier == 'c')
		return (ft_putchar(va_arg(ap, int), 1));
	else if (specifier == 's')
		return (ft_putstr(va_arg(ap, char *), 1));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(ap, int), 1));
	else if (specifier == 'u')
		return (ft_putuint(uint, 1));
	else if (specifier == 'x')
		return (ft_puthex(uint, 0, 0, 1));
	else if (specifier == 'X')
		return (ft_puthex(uint, 1, 0, 1));
	else if (specifier == 'p')
		return (ft_puthex_ptr(va_arg(ap, uintptr_t), 1));
	else
		return (0);
}
