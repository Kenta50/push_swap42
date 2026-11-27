/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 22:01:56 by franpena          #+#    #+#             */
/*   Updated: 2026/09/27 22:48:27 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int		num;
	int		sign;
	char	*str;

	num = 0;
	sign = 1;
	str = (char *)nptr;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (ft_isdigit(*str))
	{
		num = (num * 10) + (*str - '0');
		str++;
	}
	return (num * sign);
}
/*
int	main(void)
{
	// Standard cases
	printf("ft_atoi(\"42\"): %d\n", ft_atoi("42"));
	printf("ft_atoi(\"   -42\"): %d\n", ft_atoi("   -42"));
	// Edge cases
	printf("ft_atoi(\"'\\t\\n\\v\\f\\r2026\"): %d\n",
		ft_atoi("\t\n\v\f\r 2026"));
	// Invalid -> 0
	printf("ft_atoi(\"--42\"): %d\n", ft_atoi("--42"));
	// Invalid -> 0
	printf("ft_atoi(\"+-42\"): %d\n", ft_atoi("+-42"));
	// Stops at 'a' -> 123 
	printf("ft_atoi(\" 123abc\"): %d\n", ft_atoi(" 123abc"));
	// No number -> 0
	printf("ft_atoi(\"Barcelona\"): %d\n", ft_atoi("Barcelona"));
	return (0);
}
*/
