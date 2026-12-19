/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 01:08:04 by franpena          #+#    #+#             */
/*   Updated: 2026/11/30 23:02:30 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static t_fd_content	*stash[1024];
	char				*sep_ptr;

	if (fd > -1 && fd < 1024 && !stash[fd])
		stash[fd] = ft_fd_content_new();
	if (BUFFER_SIZE < 1 || fd < 0 || fd >= 1024 || !stash[fd])
		return (NULL);
	sep_ptr = NULL;
	if (stash[fd]->tail && stash[fd]->tail->buffer)
		sep_ptr = ft_strchr(stash[fd]->tail->buffer, '\n');
	if (sep_ptr)
		return (ft_fd_get_line(stash[fd], stash[fd]->head, sep_ptr, 0));
	while (ft_fd_read(stash[fd], fd) > 0)
	{
		sep_ptr = ft_strchr(stash[fd]->tail->buffer, '\n');
		if (sep_ptr)
			return (ft_fd_get_line(stash[fd], stash[fd]->head, sep_ptr, 0));
	}
	if (stash[fd]->head && stash[fd]->head->buffer)
		return (ft_fd_get_line(stash[fd], stash[fd]->head, NULL, 1));
	free(stash[fd]);
	stash[fd] = NULL;
	return (NULL);
}
