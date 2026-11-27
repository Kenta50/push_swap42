/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 16:24:02 by franpena          #+#    #+#             */
/*   Updated: 2026/11/14 16:33:13 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (s == NULL)
		return ;
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
/*
int	main(void)
{
	int	fd;

	ft_putendl_fd("Line with automatic newline", 1);
	ft_putendl_fd("Error message line", 2);
	ft_putendl_fd(NULL, 1);
	fd = open("ft_putendl_fd_text.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	printf("Created text file '../ft_putendl_fd_text.txt'.\n");
	if (fd != -1)
	{
		ft_putendl_fd("Text and new line.", fd);
		printf("Writing \"Text and new line\" into 'ft_putendl_fd_text.txt'.\n");
		close(fd);
	}
	ft_putendl_fd("Invalid fd test", -1);
	return (0);
}
*/
