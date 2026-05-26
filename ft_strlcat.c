/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 19:26:11 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/19 15:17:57 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d_len;
	size_t	s_len;
	size_t	i;

	s_len = ft_strlen(src);
	d_len = 0;
	while (dst[d_len] != '\0' && d_len < size)
		d_len++;
	if (size == d_len)
		return (s_len + size);
	i = 0;
	while (src[i] != '\0' && (d_len + i + 1) < size)
	{
		dst[d_len + i] = src[i];
		i++;
	}
	dst[d_len + i] = '\0';
	return (d_len + s_len);
}
/*
#include <stdio.h>
int main()
{	char	dst1[11] = "a";
	char	dst2[11] = "";
	char 	dst3[0];

	printf("%zu\n",  ft_strlcat(dst1, "lorem", 15));
	printf("%zu\n",  ft_strlcat(dst2, "", 15));
	printf("%zu\n",  ft_strlcat(dst3, "lorem ipsum", 15));
	return (0);
}*/
