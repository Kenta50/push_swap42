/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 07:44:38 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 22:50:03 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_puthex(uintptr_t number, int is_uppercase, int add_prefix_0x, int fd)
{
	char		*digits;
	char		c;
	uintptr_t	mod;
	uintptr_t	value;
	int			i;

	digits = "0123456789abcdef";
	value = number / 16;
	i = 0;
	if (value > 0)
		i += ft_puthex(value, is_uppercase, add_prefix_0x, fd);
	else if (add_prefix_0x)
		i += write(fd, "0x", 2);
	mod = number % 16;
	if (is_uppercase)
		c = ft_toupper(digits[mod]);
	else
		c = digits[mod];
	i += write(fd, &c, 1);
	return (i);
}

int	ft_puthex_ptr(uintptr_t number, int fd)
{
	if (number == 0)
		return (ft_putstr("(nil)", fd));
	else
		return (ft_puthex(number, 0, 1, fd));
}
