/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spostica <spostica@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 11:46:44 by spostica          #+#    #+#             */
/*   Updated: 2025/11/01 20:47:38 by spostica         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_putnbr_fd(int n, int fd);
int		ft_putchar_fd(char c, int fd);
size_t	ft_strlen(const char *a);
int		ft_putstr_fd(char *s, int fd);
int		ft_printf(const char *str, ...);
int		ft_putnbr_x(unsigned long long number, char character);
int		ft_putptr(void *ptr);
char	*ft_strchr(const char *s, int c);

#endif
