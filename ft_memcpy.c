/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 13:32:37 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/11 17:10:29 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	d = dest;
	s = src;
	if (!d && !s)
		return (NULL);
	while (n > 0)
	{
		*d = *s;
		d++;
		s++;
		n--;
	}
	return (dest);
}
/*
#include <stdio.h>
int main()
{
	char	src[] = "Sanaz is student in 42";
	char	dest[40];
	
	ft_bzero(dest, 40);
	printf("%s\n", (char *)ft_memcpy(dest, src,17 ));
	printf("%s\n", (char *)ft_memcpy(dest, src, 22));
	return (0);
}
*/
