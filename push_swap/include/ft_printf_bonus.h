/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: franpena <franpena@student.42barcelona.com>+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/10 01:53:02 by franpena          #+#    #+#             */
/*   Updated: 2026/11/29 22:49:40 by franpena         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_BONUS_H
# define FT_PRINTF_BONUS_H
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdint.h>
# include <limits.h>
# include <fcntl.h>
# include "libft.h"

typedef struct s_flag
{
	int			specifier; // 'd', 's', 'x', etc.
	int			width; // Min width
	int			minus; // Flag '-'
	int			zero; // Flag '0'
	int			precision; // Precisión value
	int			dot; // Flag '.'
	int			hash; // Flag '#'
	int			space; // Flag ' '
	int			plus; // Flag '+'
	int			sign; // Sign negative (-) or positive (+)
	char const	*ptr_position; // Pointer to specifier
	int			fd; // File descriptor
}	t_flag;
typedef struct s_print_flag
{
	int			bytes_written;
	char const	*ptr_position; // Pointer to specifier
}	t_print_flag;

int				ft_printf(char const *format, ...);
int				ft_fprintf(int fd, char const *format, ...);
int				ft_printf_return(va_list arg_ptr, t_print_flag *print_res,
					int total_bytes, char const *format);
int				ft_is_specifier(char c);
// int				ft_isdigit(char c);
// int				ft_toupper(int c);
// size_t			ft_strlen(const char *s);
int				ft_putchar(char c, int fd);
int				ft_putstr(char *str, int fd);
int				ft_putnbr(int n, int fd);
int				ft_putuint(unsigned int num, int fd);
int				ft_puthex(uintptr_t num, int is_uppercase, int add_prefix,
					int fd);
int				ft_puthex_ptr(uintptr_t number, int fd);
//
int				ft_is_flag_bonus(char c);
t_flag			*ft_flag_new_bonus(int fd);
t_flag			*ft_parse_flag_bonus(t_flag *flag, char const *format);
t_flag			*ft_get_flag_bonus(int fd, char const *format);
int				ft_print_arg_bonus(va_list ap, int specifier, t_flag *flag);
t_print_flag	*ft_print_flag_bonus(int fd, va_list arg_ptr,
					char const *format);
char			*ft_itoa_bonus(int number);
char			*ft_utoa_bonus(unsigned int number);
char			*ft_htoa_bonus(uintptr_t number, int is_uppercase,
					int add_prefix);
int				ft_repeatchar_bonus(int fd, int count, char pad_char);
int				ft_putchar_formatted_bonus(char c, t_flag *flag);
int				ft_putstr_formatted_bonus(char *arg, t_flag *flag);
int				ft_putnbr_formatted_bonus(char *arg, t_flag *flag);
int				ft_puthex_ptr_bonus(uintptr_t number, t_flag *flag);
int				ft_putstr_bonus(char *s, t_flag *flag);
int				ft_putchar_bonus(char c, t_flag *flag);
int				ft_putnbr_bonus(int number, t_flag *flag);
int				ft_putuint_bonus(unsigned int number, t_flag *flag);
int				ft_puthex_bonus(uintptr_t number, int print_uppercase,
					int print_prefix, t_flag *flag);

#endif
