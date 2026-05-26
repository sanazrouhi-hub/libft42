/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 13:15:14 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/06 13:16:44 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*p;

	p = (unsigned char *)s;
	while (n > 0)
	{
		*p = 0;
		p++;
		n--;
	}
}
/*
#include <stdio.h>
int main()
{
	char	test[] = "Sanaz is a student at 42!";

	printf("%s\n", test);
	ft_bzero(test, 5);
	printf("%s\n", test + 5);
	return (0);
}*/
