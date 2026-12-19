/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_htoa_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 01:39:17 by franpena          #+#    #+#             */
/*   Updated: 2026/10/24 02:50:45 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static size_t	ft_uintptr_t_len(uintptr_t number, int add_prefix)
{
	size_t	count;

	count = 0;
	if (add_prefix)
		count = 2;
	if (number == 0)
		return (count + 1);
	while (number > 0)
	{
		count++;
		number /= 16;
	}
	return (count);
}

static char	*ft_add_prefix(char *str, int is_uppercase)
{
	str[0] = '0';
	if (is_uppercase)
		str[1] = 'X';
	else
		str[1] = 'x';
	return (str);
}

char	*ft_htoa_bonus(uintptr_t number, int is_uppercase, int add_prefix_0x)
{
	char		*str;
	char		*digits;
	uintptr_t	mod;
	size_t		count;

	count = ft_uintptr_t_len(number, add_prefix_0x);
	str = malloc(count + 1);
	if (str == NULL)
		return (NULL);
	str[count--] = '\0';
	if (number == 0)
		str[count++] = '0';
	if (add_prefix_0x)
		str = ft_add_prefix(str, is_uppercase);
	digits = "0123456789abcdef";
	if (is_uppercase)
		digits = "0123456789ABCDEF";
	while (number > 0)
	{
		mod = number % 16;
		str[count] = digits[mod];
		number /= 16;
		count--;
	}
	return (str);
}
/*
int	main(void)
{
	char	*res;

	res = ft_htoa_bonus(3405691582, 1, 1);
	if (res)
	{
		printf("ft_htoa_bonus(3405691582, 1, 1): \"%s\"\n", res);
		free(res);
	}
	res = ft_htoa_bonus(3131961357, 0, 1);
	if (res)
	{
		printf("ft_htoa_bonus(3131961357, 0, 1): \"%s\"\n", res);
		free(res);
	}
	res = ft_htoa_bonus(0, 0, 0);
	if (res)
	{
		printf("ft_htoa_bonus(0, 0, 0): \"%s\"\n", res);
		free(res);
	}
	res = ft_htoa_bonus(4277009102, 0, 1);
	if (res)
	{
		printf("ft_htoa_bonus(4277009102, 0, 1): \"%s\"\n", res);
		free(res);
	}
	res = ft_htoa_bonus(3735936531, 1, 0);
	if (res)
	{
		printf("ft_htoa_bonus(3735936531, 1, 0): \"%s\"\n", res);
		free(res);
	}
	return (0);
}*/
