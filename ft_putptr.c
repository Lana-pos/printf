/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spostica <spostica@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 14:43:04 by spostica          #+#    #+#             */
/*   Updated: 2025/11/01 20:59:41 by spostica         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	unsigned long long	address;
	int					count;

	count = 0;
	if (!ptr)
		return (ft_putstr_fd("(nil)", 1));
	address = (unsigned long long)ptr;
	count += ft_putstr_fd("0x", 1);
	count += ft_putnbr_x(address, 'x');
	return (count);
}

// int	main(void)
// {
// 	int	a;
// 	int	*ptr;

// 	a = 42;
// 	ptr = &a;
// 	ft_putptr(ptr);
// 	write(1, "\n", 1);
// 	printf("%d", ft_putptr(ptr));
// 	write(1, "\n", 1);
// 	return (0);
// }
