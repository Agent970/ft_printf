/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-haj <moel-haj@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 14:01:19 by moel-haj          #+#    #+#             */
/*   Updated: 2025/06/02 11:23:04 by moel-haj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int		ft_print_hex(unsigned long long num, int uppercase);
int		ft_handle_specifier(char specifier, va_list args);
int		ft_printf(const char *format, ...);
int		ft_process_format(const char *format, va_list args);
int		ft_print_char(char c);
int		ft_print_string(char *str);
int		ft_print_pointer(void *ptr);
int		ft_print_decimal(int num);
int		ft_print_unsigned(unsigned int num);
int		ft_print_percent(void);
char	*ft_utoa(unsigned int num);
char	*ft_itoa(int n);
void	ft_putchar_fd(char c, int fd);
size_t	ft_strlen(const char *s);

#endif
