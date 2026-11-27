/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 09:08:23 by franpena          #+#    #+#             */
/*   Updated: 2026/10/07 17:41:48 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*str;
	char	chr;

	str = (char *)s;
	chr = (char)c;
	while (*str && *str != chr)
		str++;
	if (*str == chr)
		return (str);
	return (NULL);
}
/*
int	main(void)
{
	const char	str[] = "42 Barcelona";

	printf("str = %s\n", str);
	// Standard cases
	printf("Search 'B': %s\n", ft_strchr(str, 'B'));
	printf("Search 'z': '%s'\n", ft_strchr(str, 'z')); // Not found (NULL)
	// Edge cases
	// Should return empty string
	printf("Search '\\0': '%s'\n", ft_strchr(str, '\0'));
	// Cast to char check
	printf("Search extended ASCII (256 + '4'): %s\n", ft_strchr(str, 256 + '4'));
	return (0);
}
*/
