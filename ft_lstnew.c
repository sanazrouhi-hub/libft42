/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 11:15:21 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/12 12:40:14 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}
/*
#include <stdio.h>
int	main()
{
	int	data1 = 10;
	int	data2 = 20;
	t_list	*first_node = ft_lstnew(&data1);
	t_list	*second_node = ft_lstnew(&data2);

	first_node-> next = second_node;
	printf("node 1 : %d\n", *(int *)first_node->content);
	printf("node 2 : %d\n", *(int *)second_node->content);
	printf("node 2 : %p\n", first_node->next);
	return (0);
}
	*/