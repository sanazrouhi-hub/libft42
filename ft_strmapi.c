/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 16:02:27 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/19 17:51:33 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*temp;
	unsigned int	i;

	if (!s || !f)
		return (NULL);
	temp = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!temp)
		return (NULL);
	i = 0;
	while (s[i])
	{
		temp[i] = f(i, s[i]);
		i++;
	}
	temp[i] = '\0';
	return (temp);
}
/*
#include "libft.h"
#include <stdio.h>
char	my_test_function(unsigned int i, char c)
{
	if (i % 2 == 0)
	{
		return (ft_toupper(c)); 
	}
	return (c);
}
int	main(void)
{
	char	*str = "hello sunshine";
	char	*result;
	
	result = ft_strmapi(str, &my_test_function);
	if (result)
	{
		printf("Result: %s\n", result);
		free(result);
	}
	return (0);
}
*/
