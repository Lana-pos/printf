/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spostica <spostica@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 17:06:04 by spostica          #+#    #+#             */
/*   Updated: 2025/10/30 17:56:10 by spostica         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_strlen(const char *a)
{
	size_t	i;

	i = 0;
	while (a[i])
	{
		i++;
	}
	return (i);
}

// int	main(void)
// {
// 	const char	str[] = "Hello, World!";
// 	size_t		length;

// 	length = ft_strlen(str);
// 	printf("Length of the string is: %zu\n", length);
// 	return (0);
// }
