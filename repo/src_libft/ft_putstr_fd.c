/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena@student.42barcelona.com           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 16:06:01 by franpena          #+#    #+#             */
/*   Updated: 2026/11/14 16:34:15 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (s == NULL)
		return ;
	write(fd, s, ft_strlen(s));
}
/*
int	main(void)
{
	int	fd;

	ft_putstr_fd("Standart output!\n", 1);
	ft_putstr_fd("Error output.\n", 2);
	ft_putstr_fd("", 1);
	ft_putstr_fd(NULL, 1);
	fd = open("ft_putstr_fd_text.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	printf("Created text file '../ft_putstr_fd_text.txt'.\n");
	if (fd != -1)
	{
		ft_putstr_fd("Hi 42 BCN!!!\n", fd);
		printf("Write string \"Hi 42 BCN!!!\" into 'ft_putstr_fd_text.txt'.\n");
		close(fd);
	}
	ft_putstr_fd("Invalid fd\n", -1);
	return (0);
}
*/
