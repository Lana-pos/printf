/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_x.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spostica <spostica@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:44:52 by spostica          #+#    #+#             */
/*   Updated: 2025/10/30 17:56:02 by spostica         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_x(unsigned long long number, char character)
{
	char	*hex_dec_base;
	int		length;
	int		count;

	count = 0;
	if (character == 'x')
	{
		hex_dec_base = "0123456789abcdef";
		length = 16;
	}
	if (character == 'X')
	{
		hex_dec_base = "0123456789ABCDEF";
		length = 16;
	}
	else if (character == 'u')
	{
		hex_dec_base = "0123456789";
		length = 10;
	}
	if (number >= (unsigned long long)length)
		count = count + ft_putnbr_x(number / length, character);
	count = count + write(1, &hex_dec_base[number % length], 1);
	return (count);
}

// int main(void)
// {
// 	unsigned int	num;

// 	num = 1000;
// 	ft_putnbr_x(num, 'u');
// 	write(1, "\n", 1);
// 	ft_putnbr_x(num, 'X');
// 	write(1, "\n", 1);
// 	printf ("\n%d\n", ft_putnbr_x(num, 'x'));
// 	return (0);
// }
