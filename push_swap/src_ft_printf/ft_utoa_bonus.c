/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utoa_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 22:25:33 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 17:50:24 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static size_t	ft_uint_len(unsigned int number)
{
	size_t	count;

	if (number == 0)
		return (1);
	count = 0;
	while (number > 0)
	{
		count++;
		number /= 10;
	}
	return (count);
}

char	*ft_utoa_bonus(unsigned int number)
{
	char	*str;
	size_t	count;

	count = ft_uint_len(number);
	str = malloc(count + 1);
	if (str == NULL)
		return (NULL);
	str[0] = '0';
	str[count--] = '\0';
	while (number > 0)
	{
		str[count] = (number % 10) + '0';
		number /= 10;
		count--;
	}
	return (str);
}
/*
int	main(void)
{
	char	*res;

	res = ft_utoa_bonus(42);
	if (res)
	{
		printf("ft_utoa_bonus(42): \"%s\"\n", res);
		free(res);
	}
	res = ft_utoa_bonus(48653);
	if (res)
	{
		printf("ft_utoa_bonus(48653): \"%s\"\n", res);
		free(res);
	}
	res = ft_utoa_bonus(0);
	if (res)
	{
		printf("ft_utoa_bonus(0): \"%s\"\n", res);
		free(res);
	}
	res = ft_utoa_bonus(UINT_MAX);
	if (res)
	{
		printf("ft_utoa_bonus(UINT_MAX): \"%s\"\n", res);
		free(res);
	}
	return (0);
}*/
