/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 14:53:35 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/11 17:11:00 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char		*new_string;
	size_t		i;
	size_t		j;

	new_string = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!new_string)
		return (NULL);
	i = 0;
	while (s1[i] != '\0')
	{
		new_string[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j] != '\0')
	{
		new_string[i + j] = s2[j];
		j++;
	}
	new_string [i + j] = '\0';
	return (new_string);
}
/*
#include <stdio.h>
int	main()
{
	char	*ss1 = "Sanaz i a student ";
	char	*ss2 = "at 42";

	printf("%s\n", ss1);
	printf("%s\n", ss2);

	printf("%s\n", ft_strjoin(ss1, ss2));
	return (0);
}*/
