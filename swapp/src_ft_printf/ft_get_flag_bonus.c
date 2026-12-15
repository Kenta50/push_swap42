/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_flag_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 02:00:42 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 22:49:34 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

t_flag	*ft_get_flag_bonus(int fd, char const *format)
{
	t_flag	*flag;

	flag = NULL;
	flag = ft_flag_new_bonus(fd);
	if (flag == NULL)
		return (NULL);
	flag->ptr_position = format;
	while (*format)
	{
		if (ft_is_specifier(*format))
			flag->specifier = *format;
		else if (ft_is_flag_bonus(*format) || ft_isdigit(*format))
			flag = ft_parse_flag_bonus(flag, format);
		else
		{
			format++;
			continue ;
		}
		break ;
	}
	return (flag);
}
