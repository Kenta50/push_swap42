/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 22:25:33 by franpena          #+#    #+#             */
/*   Updated: 2026/11/27 17:50:06 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static size_t	ft_int_len(int number)
{
	size_t			count;
	unsigned int	num;

	if (number == 0)
		return (1);
	count = 0;
	if (number < 0)
	{
		num = -(unsigned int)number;
		count = 1;
	}
	else
		num = (unsigned int)number;
	while (num > 0)
	{
		count++;
		num /= 10;
	}
	return (count);
}

char	*ft_itoa_bonus(int number)
{
	char			*str;
	unsigned int	num;
	size_t			count;

	count = ft_int_len(number);
	str = malloc(count + 1);
	if (str == NULL)
		return (NULL);
	str[count] = '\0';
	str[0] = '0';
	num = (unsigned int)number;
	if (count > 0)
		count--;
	if (number < 0)
	{
		str[0] = '-';
		num = -(unsigned int)number;
	}
	while (num > 0)
	{
		str[count] = (num % 10) + '0';
		num /= 10;
		count--;
	}
	return (str);
}
/*
int	main(void)
{
	char	*res;

	res = ft_itoa_bonus(-42);
	if (res)
	{
		printf("ft_itoa_bonus(-42): \"%s\"\n", res);
		free(res);
	}
	res = ft_itoa_bonus(48653);
	if (res)
	{
		printf("ft_itoa_bonus(48653): \"%s\"\n", res);
		free(res);
	}
	res = ft_itoa_bonus(0);
	if (res)
	{
		printf("ft_itoa_bonus(0): \"%s\"\n", res);
		free(res);
	}
	res = ft_itoa_bonus(INT_MIN);
	if (res)
	{
		printf("ft_itoa_bonus(INT_MIN): \"%s\"\n", res);
		free(res);
	}
	return (0);
}
*/
