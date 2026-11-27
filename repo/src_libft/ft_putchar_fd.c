/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 14:56:52 by franpena          #+#    #+#             */
/*   Updated: 2026/11/14 16:32:37 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/*
int	main(void)
{
	int	fd;

	ft_putchar_fd('A', 1);
	ft_putchar_fd('\n', 1);
	ft_putchar_fd('E', 2);
	ft_putchar_fd('\n', 2);
	fd = open("ft_putchar_fd_text.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	printf("Created text file '../ft_putchar_fd_text.txt'.\n");
	if (fd != -1)
	{
		ft_putchar_fd('4', fd);
		printf("Write char '4' into 'ft_putchar_fd_text.txt'.\n");
		ft_putchar_fd('2', fd);
		printf("Write char '2' into 'ft_putchar_fd_text.txt'.\n");
		ft_putchar_fd('\n', fd);
		printf("Write char '\\n' into 'ft_putchar_fd_text.txt'.\n");		
		close(fd);
	}
	ft_putchar_fd('X', -1);
	return (0);
}
*/
