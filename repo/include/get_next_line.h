/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 00:17:25 by franpena          #+#    #+#             */
/*   Updated: 2026/11/19 05:54:00 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

typedef struct s_fd_buffer
{
	char				*buffer;
	size_t				size;
	struct s_fd_buffer	*next;
}	t_fd_buffer;
typedef struct s_fd_content
{
	t_fd_buffer	*head;
	t_fd_buffer	*tail;
	size_t		len;
}	t_fd_content;

char			*get_next_line(int fd, char separator);
//--
// void			*ft_memcpy(void *dst, const void *src, size_t n);
// char			*ft_strchr(const char *s, int c);
//--
t_fd_buffer		*ft_fd_buffer_new(char *buffer, size_t size);
t_fd_content	*ft_fd_content_new(void);
ssize_t			ft_fd_read(t_fd_content *fd_node, int fd);
void			ft_fd_free_buffer_line(t_fd_content *fd_node,
					t_fd_buffer *fd_buffer, size_t	sep_offset);
char			*ft_fd_get_line(t_fd_content *fd_node, t_fd_buffer *fd_buffer,
					char *sep_ptr, int leftover);

#endif
