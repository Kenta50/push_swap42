/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flag_new_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 01:58:39 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 17:50:03 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

t_flag	*ft_flag_new_bonus(int fd)
{
	t_flag	*flag;

	flag = malloc(sizeof(t_flag));
	if (flag == NULL)
		return (NULL);
	flag->specifier = 0;
	flag->width = 0;
	flag->minus = 0;
	flag->zero = 0;
	flag->precision = 0;
	flag->dot = 0;
	flag->hash = 0;
	flag->space = 0;
	flag->plus = 0;
	flag->sign = 0;
	flag->ptr_position = NULL;
	flag->fd = fd;
	return (flag);
}
