/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 06:54:27 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 19:08:21 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	write_nbr(unsigned int num, int fd)
{
	char			c;
	unsigned int	value;
	int				i;

	if (num == 0)
		return (write(fd, "0", 1));
	value = num / 10;
	i = 0;
	if (value > 0)
		i += write_nbr(value, fd);
	c = (num % 10) + '0';
	i += write(fd, &c, 1);
	return (i);
}

int	ft_putnbr(int n, int fd)
{
	unsigned int	num;
	int				i;

	i = 0;
	if (n < 0)
	{
		num = -(unsigned int)n;
		i += write(fd, "-", 1);
	}
	else
		num = (unsigned int)n;
	i += write_nbr(num, fd);
	return (i);
}
