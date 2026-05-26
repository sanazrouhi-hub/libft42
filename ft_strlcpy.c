/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 17:17:44 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/19 14:47:49 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	src_len;
	size_t	i;

	src_len = ft_strlen(src);
	if (size == 0)
		return (src_len);
	i = 0;
	while (src[i] != '\0' && i < (size - 1))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}
/*
int	main()
{
	char	dst1[10];
	char	*src1 = "42Berlin";
	char	dst2[5];
	char	*src2 = "42Berlin";

	printf("%zu\n", ft_strlcpy(dst1, src1, 8));
	ft_strlcpy(dst1, src1, 8);              
	printf("%s\n", dst1);
	printf("%zu\n", ft_strlcpy(dst2, src2, 6));
	ft_strlcpy(dst2, src2, 6);
	printf("%s\n", dst2);
return (0);
}*/
