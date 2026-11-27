/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 12:05:42 by franpena          #+#    #+#             */
/*   Updated: 2026/10/07 15:32:02 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n && (s1[i] || s2[i]))
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}
/*
int	main(void)
{
	// Standard cases
	printf("ft_strncmp(\"test\", \"tester\", 4): %d\n",
		ft_strncmp("test", "tester", 4));
	printf("ft_strncmp(\"test\", \"tester\", 5): %d\n",
		ft_strncmp("test", "tester", 5));
	// Edge cases
	// Must return 0
	printf("ft_strncmp(\"abc\", \"xyz\", 0): %d\n",
		ft_strncmp("abc", "xyz", 0));
	// Non-ASCII value (> 127)
	printf("ft_strncmp(\"\\200\", \"\\0\", 1): %d\n",
		ft_strncmp("\200", "\0", 1));
	printf("ft_strncmp(\"\", \"\", 5): %d\n", ft_strncmp("", "", 5));
	return (0);
}
*/
