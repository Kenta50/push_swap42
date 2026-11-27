/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 01:08:04 by franpena          #+#    #+#             */
/*   Updated: 2026/11/19 05:56:30 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "libft.h"

// void	*ft_memcpy(void *dst, const void *src, size_t n)
// {
// 	unsigned char	*d;
// 	unsigned char	*s;

// 	if (dst == NULL || src == NULL)
// 		return (NULL);
// 	d = (unsigned char *)dst;
// 	s = (unsigned char *)src;
// 	while (n)
// 	{
// 		*d++ = *s++;
// 		n--;
// 	}
// 	return (dst);
// }

// char	*ft_strchr(const char *s, int c)
// {
// 	char	*str;
// 	char	chr;

// 	str = (char *)s;
// 	chr = (char)c;
// 	while (*str && *str != chr)
// 		str++;
// 	if (*str == chr)
// 		return (str);
// 	return (NULL);
// }

char	*get_next_line(int fd, char separator)
{
	static t_fd_content	*stash[1024];
	char				*sep_ptr;

	if (fd > -1 && fd < 1024 && !stash[fd])
		stash[fd] = ft_fd_content_new();
	if (BUFFER_SIZE < 1 || fd < 0 || fd >= 1024 || !stash[fd])
		return (NULL);
	sep_ptr = NULL;
	if (stash[fd]->tail && stash[fd]->tail->buffer)
		sep_ptr = ft_strchr(stash[fd]->tail->buffer, separator);
	if (sep_ptr)
		return (ft_fd_get_line(stash[fd], stash[fd]->head, sep_ptr, 0));
	while (ft_fd_read(stash[fd], fd) > 0)
	{
		sep_ptr = ft_strchr(stash[fd]->tail->buffer, separator);
		if (sep_ptr)
			return (ft_fd_get_line(stash[fd], stash[fd]->head, sep_ptr, 0));
	}
	if (stash[fd]->head && stash[fd]->head->buffer)
		return (ft_fd_get_line(stash[fd], stash[fd]->head, NULL, 1));
	free(stash[fd]);
	stash[fd] = NULL;
	return (NULL);
}
