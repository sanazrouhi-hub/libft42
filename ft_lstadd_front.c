/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 12:41:12 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/12 15:04:49 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new || !lst)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
#include <stdio.h>
int main()
{
	char    *str1 = "Hello";
	char    *str2 = "World";
	t_list  *n1 = ft_lstnew(str1);
	t_list  *n2 = ft_lstnew(str2);

	ft_lstadd_front(&n2, n1);;

	printf("Node 2 content : %s\n", (char *)n2-> content);
	printf("the next n2 content : %s\n", (char *)n2->next->content);
//	printf("%p\n", n2 ->next);
	return(0);
}*/
