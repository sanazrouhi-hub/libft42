/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 15:05:17 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/12 15:37:34 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst != NULL)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}
/*
#include <stdio.h>
int main()
{
	int	a = 10;
	int	b = 20;
	int	c= 30;
	int	size;
	t_list	*my_list = NULL;

	ft_lstadd_front(&my_list,ft_lstnew(&a));
	ft_lstadd_front(&my_list, ft_lstnew(&b));
	ft_lstadd_front(&my_list, ft_lstnew(&c));
	size = ft_lstsize(my_list);
	printf("%d\n", size);
	return (0);
}
*/	
