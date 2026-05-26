/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 17:40:53 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/11 17:10:33 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	d = dest;
	s = src;
	if (d < s)
		return (ft_memcpy(d, s, n));
	else
	{
		while (n > 0)
		{
			d[n - 1] = s[n - 1];
			n--;
		}
	}
	return (dest);
}
/*
#include <stdio.h>
int main()
{
	char	str[] = "ABCDEFG";
//	char	s1[] = "Hello world";
//	char	d1[15];
//	char	s2[] = "Sanaz sanaz **********";
//	char	d2[10];
	
	printf("%s\n", str);
	ft_memmove(str + 2, str, 3);
	printf("After overlap move : %s\n", str);

	//printf("%s\n", (char *)ft_memmove(d1, s1, 11));
     //	printf("%s\n", (char *)ft_memmove(d2, s2, 5));
//	ft_bzero(d2, 10);
//	printf("%s\n", (char *)ft_memmove(d2, s2, 5));
//	printf("%s\n", (char *)ft_memmove(d2, s2, 11));
	//last one is to see overflow
	return (0);
}*/
