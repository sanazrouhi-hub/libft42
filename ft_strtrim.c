/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 15:06:42 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/11 17:11:23 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*str;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] != '\0' && ft_strchr(set, s1[start]))
	{
		start++;
	}
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
	{
		end--;
	}
	str = ft_substr(s1, start, end - start);
	return (str);
}
/*
#include <stdio.h>
int	main()
{
	char	*str = "****SANAZ****";
	char	*set = "*";
	char	*test = ft_strtrim(str, set);

	printf("%s\n", str);
	printf("%s\n", test);

	return (0);
}
*/
