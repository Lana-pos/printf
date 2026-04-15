/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spostica <spostica@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 17:03:51 by spostica          #+#    #+#             */
/*   Updated: 2025/10/30 17:55:57 by spostica         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_fd(int n, int fd)
{
	long	num;
	char	c;
	int		count;

	count = 0;
	num = n;
	if (num < 0)
	{
		count = count + ft_putchar_fd('-', fd);
		num = -num;
	}
	if (num <= 9)
	{
		c = num + '0';
		count = count + ft_putchar_fd(c, fd);
	}
	else
	{
		count += ft_putnbr_fd(num / 10, fd);
		count += ft_putnbr_fd(num % 10, fd);
	}
	return (count);
}

// int main(void)
// {
// 	ft_putnbr_fd(-12345, 1);
// 	write(1, "\n", 1);
// 	ft_putnbr_fd(67890, 1);
// 	write(1, "\n", 1);
// 	return (0);
// }