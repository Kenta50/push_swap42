/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/25 18:44:10 by franpena          #+#    #+#             */
/*   Updated: 2026/09/25 18:52:09 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}
/*
int	main(void)
{
	printf(" 4 is digit: %d\n", ft_isdigit('4'));
	printf(" 2 is digit: %d\n", ft_isdigit('2'));
	printf(" c is digit: %d\n", ft_isdigit('c'));
	printf(" * is digit: %d\n", ft_isdigit('*'));
	return (0);
}
*/
