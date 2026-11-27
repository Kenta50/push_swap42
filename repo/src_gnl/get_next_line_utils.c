/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 09:35:49 by franpena          #+#    #+#             */
/*   Updated: 2026/11/19 05:56:01 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "libft.h"

t_fd_buffer	*ft_fd_buffer_new(char *buffer, size_t size)
{
	t_fd_buffer	*fd_buffer;

	if (!buffer)
		return (NULL);
	fd_buffer = malloc(sizeof(t_fd_buffer));
	if (!fd_buffer)
		return (NULL);
	fd_buffer->buffer = buffer;
	fd_buffer->next = NULL;
	fd_buffer->size = size;
	return (fd_buffer);
}

t_fd_content	*ft_fd_content_new(void)
{
	t_fd_content	*fd_node;

	fd_node = malloc(sizeof(t_fd_content));
	if (!fd_node)
		return (NULL);
	fd_node->head = NULL;
	fd_node->tail = NULL;
	fd_node->len = 0;
	return (fd_node);
}

ssize_t	ft_fd_read(t_fd_content *fd_node, int fd)
{
	t_fd_buffer	*fd_buffer;
	char		*buffer;
	ssize_t		buffer_read;

	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (!buffer)
		return (0);
	buffer_read = read(fd, buffer, BUFFER_SIZE);
	if (buffer_read > 0)
	{
		buffer[buffer_read] = '\0';
		fd_buffer = ft_fd_buffer_new(buffer, buffer_read);
		if (!fd_node->head)
			fd_node->head = fd_buffer;
		else
			fd_node->tail->next = fd_buffer;
		fd_node->tail = fd_buffer;
		fd_node->len += buffer_read;
	}
	else
		free(buffer);
	if (buffer_read == -1 && fd_node->tail)
		ft_fd_free_buffer_line(fd_node, fd_node->head, fd_node->tail->size - 1);
	return (buffer_read);
}

void	ft_fd_free_buffer_line(t_fd_content *fd_node, t_fd_buffer *fd_buffer,
			size_t	sep_offset)
{
	t_fd_buffer	*fd_buffer_tmp;
	char		*buffer;
	size_t		len;

	len = fd_node->tail->size - (sep_offset + 1);
	buffer = NULL;
	if (len > 0)
	{
		buffer = malloc(len + 1);
		if (!buffer)
			return ;
		buffer = ft_memcpy(buffer, fd_node->tail->buffer + sep_offset + 1, len);
		buffer[len] = '\0';
	}
	fd_buffer = fd_node->head;
	while (fd_buffer)
	{
		fd_buffer_tmp = fd_buffer->next;
		free(fd_buffer->buffer);
		free(fd_buffer);
		fd_buffer = fd_buffer_tmp;
	}
	fd_node->head = ft_fd_buffer_new(buffer, len);
	fd_node->tail = fd_node->head;
	fd_node->len = len;
}

char	*ft_fd_get_line(t_fd_content *fd_node, t_fd_buffer *fd_buffer,
			char *sep_ptr, int leftover)
{
	char	*line;
	size_t	len;
	size_t	i;

	if (leftover)
		sep_ptr = fd_node->tail->buffer + fd_node->tail->size - 1;
	if (!sep_ptr && !leftover)
		return (NULL);
	i = fd_node->tail->size - (sep_ptr - fd_node->tail->buffer) - 1;
	len = fd_node->len - i;
	line = malloc(len + 1);
	if (!line)
		return (NULL);
	i = 0;
	while (fd_buffer && fd_buffer != fd_node->tail)
	{
		ft_memcpy(line + i, fd_buffer->buffer, fd_buffer->size);
		i += fd_buffer->size;
		fd_buffer = fd_buffer->next;
	}
	ft_memcpy(line + i, fd_node->tail->buffer, len - i);
	line[len] = '\0';
	i = (sep_ptr - fd_node->tail->buffer);
	ft_fd_free_buffer_line(fd_node, fd_node->head, i);
	return (line);
}
