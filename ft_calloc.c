/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 13:43:43 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/11 17:15:15 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;
	size_t	total_size;

	if (size > 0 && count > ((size_t) - 1) / size)
		return (NULL);
	total_size = count * size;
	ptr = malloc(total_size);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, total_size);
	return (ptr);
}

// #include <stdio.h>
// int main ()
// {
// 	int	*test = ft_calloc(3, sizeof(int));

// 	printf("Test 1: %d\n", test[0]);
//    	 printf("Test 2: %d\n", test[1]);
//     	printf("Test 3: %d\n", test[2]);

// 	test[0] = 100;
//     	printf("After Change: %d\n", test[0]);
// 	free(test);
// 	return 0;
// }
