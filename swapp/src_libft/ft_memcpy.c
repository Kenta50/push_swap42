/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/26 15:55:24 by franpena          #+#    #+#             */
/*   Updated: 2026/11/14 16:14:27 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (dst && !src)
		return (dst);
	if (!dst)
		return (NULL);
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	while (n > 0)
	{
		*d++ = *s++;
		n--;
	}
	return (dst);
}
/*
int	main(void)
{
	char	src[] = "Copy this";
	char	dst[20] = "Original text";

	printf("dest = \"%s\"\n", dst);
	printf("ft_memcpy(dst, \"%s\", %d): \n", src, 9);
	ft_memcpy(dst, src, 9);
	printf("dest = \"%s\"\n", dst);
	return (0);
}
*/
