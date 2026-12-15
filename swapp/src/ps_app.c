/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_app.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:07:37 by franpena          #+#    #+#             */
/*   Updated: 2026/12/01 01:24:26 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ps_app_get_name(char *arg)
{
	char	*ptr;

	ptr = ft_strrchr(arg, '/');
	if (ptr)
		return (ptr + 1);
	return (arg);
}

void	ps_app_exit(t_ps_data *data, unsigned char print_msg_error)
{
	if (print_msg_error)
	{
		if (data->app_checker)
			ft_fprintf(2, "Error\n");
		else
			ft_fprintf(2, "ERROR\n");
	}
	ps_data_free(data);
	exit(0);
}
