/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 10:54:57 by franpena          #+#    #+#             */
/*   Updated: 2026/09/27 12:01:06 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	chr;
	char	*str;
	int		i;

	str = (char *)s;
	chr = (char)c;
	i = ft_strlen(str);
	while (i >= 0)
	{
		if (str[i] == chr)
			return (str + i);
		i--;
	}
	return (NULL);
}
/*
int	main(void)
{
	const char	str[]  = "42 Barcelona - Born 2 Code";

	printf("str = '%s'\n", str);
	// Standard cases
	printf("Last 'o': '%s'\n", ft_strrchr(str, 'o'));
	printf("Last 'Z': '%s'\n", ft_strrchr(str, 'Z')); // Not found (NULL)
	// Edge cases
	// Should return pointer to end
	printf("Search '\\0': '%s'\n", ft_strrchr(str, '\0'));
	printf("str = 'A'\n");
	printf("Single char string: '%s'\n", ft_strrchr("A", 'A'));
	return (0);
}
*/
