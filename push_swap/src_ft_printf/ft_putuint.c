/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 07:39:14 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 19:08:34 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putuint(unsigned int num, int fd)
{
	char			c;
	unsigned int	value;
	int				i;

	if (num == 0)
		return (write(fd, "0", 1));
	value = num / 10;
	i = 0;
	if (value > 0)
		i += ft_putuint(value, fd);
	c = (num % 10) + '0';
	i += write(fd, &c, 1);
	return (i);
}
