/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 12:53:25 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/19 14:37:36 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}
/*
int	main(void)
{
	char	*s1 = "42schoolBerlin";
	char	*s2 = "";

	printf("Orginal function : %zu\nMyfunction : %zu\n",
	strlen(s1), ft_strlen(s1));
	printf("\nOrginal function : %zu\nMyfunction : %zu\n",
	 strlen(s2), ft_strlen(s2));
	return (0);
}*/
