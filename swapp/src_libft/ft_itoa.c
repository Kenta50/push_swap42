/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 22:25:33 by franpena          #+#    #+#             */
/*   Updated: 2026/10/16 21:19:33 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	value_len(int n)
{
	size_t			count;
	unsigned int	num;

	if (n == 0)
		return (1);
	count = 0;
	if (n < 0)
	{
		num = -(unsigned int)n;
		count = 1;
	}
	else
		num = (unsigned int)n;
	while (num > 0)
	{
		count++;
		num /= 10;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char			*str;
	unsigned int	num;
	size_t			count;

	count = value_len(n);
	str = malloc(count + 1);
	if (str == NULL)
		return (NULL);
	str[count] = '\0';
	str[0] = '0';
	num = (unsigned int)n;
	if (count > 0)
		count--;
	if (n < 0)
	{
		str[0] = '-';
		num = -(unsigned int)n;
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

	res = ft_itoa(-42);
	if (res)
	{
		printf("ft_itoa(-42): \"%s\"\n", res);
		free(res);
	}
	res = ft_itoa(48653);
	if (res)
	{
		printf("ft_itoa(48653): \"%s\"\n", res);
		free(res);
	}
	res = ft_itoa(0);
	if (res)
	{
		printf("ft_itoa(0): \"%s\"\n", res);
		free(res);
	}
	res = ft_itoa(INT_MIN);
	if (res)
	{
		printf("ft_itoa(INT_MIN): \"%s\"\n", res);
		free(res);
	}
	return (0);
}
*/
