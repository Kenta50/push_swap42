/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 04:21:42 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 17:50:14 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putchar_bonus(char c, t_flag *flag)
{
	if (flag == NULL)
		return (write(1, &c, 1));
	return (ft_putchar_formatted_bonus(c, flag));
}
