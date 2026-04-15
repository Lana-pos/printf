/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spostica <spostica@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 14:01:02 by spostica          #+#    #+#             */
/*   Updated: 2025/11/05 12:52:36 by spostica         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	i;
	size_t	l_s;
	char	t;

	l_s = ft_strlen(s);
	t = (char)c;
	i = 0;
	while (i <= l_s)
	{
		if (s[i] == t)
			return ((char *)(s + i));
		i++;
	}
	return (NULL);
}
// ft_strchr function: checks if a character 'c' is present in the string 's'.

int	main(void)
{
	const char	*str = "Hello";
	char		ch;

	ch = 'z';
	printf("%d", ft_strchr(str, ch));
	return (0);
}
