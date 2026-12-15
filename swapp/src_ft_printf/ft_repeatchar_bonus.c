/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_repeatchar_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 06:22:11 by franpena          #+#    #+#             */
/*   Updated: 2026/11/30 05:02:02 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_repeatchar_bonus(int fd, int count, char pad_char)
{
	int	bytes_written;

	bytes_written = 0;
	if (count < 0 || pad_char == '\0')
		return (0);
	while (count > 0)
	{
		bytes_written += ft_putchar(pad_char, fd);
		if (bytes_written == -1)
			return (-1);
		count--;
	}
	return (bytes_written);
}
