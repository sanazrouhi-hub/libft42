/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/16 18:03:53 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/16 18:19:02 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!f || !s)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/*
#include <stdio.h>
void	odd_x(unsigned int i, char *c)
{
	if (i % 2 != 0)
	{
		*c = 'X';
	}
}
int	main ()
{
	char	str[] = "Suni almost finished libft!";

	printf("Befor : %s\n", str);
	ft_striteri(str, &odd_x);
	printf("After : %s\n", str);
	return (0);
}
*/
