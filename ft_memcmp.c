/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 19:54:20 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/11 17:10:26 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*str1;
	const unsigned char	*str2;
	size_t				i;

	str1 = (const unsigned char *)s1;
	str2 = (const unsigned char *)s2;
	i = 0;
	if (n == 0)
		return (0);
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int main()
{
	char	str[] = "Hello wrold";
	char	str2[]= "Hello 42 Berlin";
	char	str3[]= "ABCDF";
	char	str4[] = "ABCDF";

	printf("%d\n", ft_memcmp(str, str2, 10));
	printf("%d\n", ft_memcmp(str3, str4, 5));
	return (0);
}
*/
