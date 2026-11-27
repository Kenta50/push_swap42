/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_exit_app.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:07:37 by franpena          #+#    #+#             */
/*   Updated: 2026/11/23 01:24:35 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	ps_exit_app(t_ps_data *data, unsigned char print_error_msg)
{
	if (print_error_msg)
		ft_putendl_fd("ERROR", 2);
	ps_data_free(data);
	exit(0);
}
