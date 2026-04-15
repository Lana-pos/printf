/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spostica <spostica@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 10:59:12 by spostica          #+#    #+#             */
/*   Updated: 2025/11/02 22:44:51 by spostica         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	format_specifier(va_list arguments, const char specifier)
{
	char	*str;

	if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr_fd(va_arg(arguments, int), 1));
	else if (specifier == 's')
	{
		str = va_arg(arguments, char *);
		if (str == NULL)
			return (ft_putstr_fd("(null)", 1));
		else
			return (ft_putstr_fd(str, 1));
	}
	else if (specifier == 'c')
		return (ft_putchar_fd(va_arg(arguments, int), 1));
	else if (specifier == 'u')
		return (ft_putnbr_x(va_arg(arguments, unsigned int), 'u'));
	else if (specifier == 'x' || specifier == 'X')
		return (ft_putnbr_x(va_arg(arguments, unsigned int), specifier));
	else if (specifier == '%')
		return (ft_putchar_fd('%', 1));
	else if (specifier == 'p')
		return (ft_putptr(va_arg(arguments, void *)));
	return (0);
}

int	ft_printf(const char *s, ...)
{
	int		i;
	int		length;
	va_list	arguments;

	length = 0;
	i = 0;
	va_start(arguments, s);
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1] && ft_strchr("%dcsuixpX", s[i + 1]) != NULL)
		{
			length = length + format_specifier(arguments, s[i + 1]);
			i++;
		}
		else if (s[i] == '%' && s[i + 1] == '\0')
			break ;
		else
		{
			ft_putchar_fd(s[i], 1);
			length++;
		}
		i++;
	}
	va_end(arguments);
	return (length);
}

// format_specifier function: handles different format specifiers like %d, %s,
//	%c, etc. and prints the corresponding argument from the va_list.
// It returns the number of characters printed for that specifier.
// arguments: your variadic argument list
// specifier:the va_list containing the current character in the format string
// to be processed. (right after '%')
