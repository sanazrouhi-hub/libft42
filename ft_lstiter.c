/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 13:44:49 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/15 10:51:08 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
#include <stdio.h>
//the function that gonna operate on each node
void	print_content(void *content)
{
	printf("%s\n", (char *)content);
}
int	main(void)
{
	t_list	*node1 = ft_lstnew("Vagon A");
	t_list	*node2 = ft_lstnew("Vagon B");
	t_list	*node3 = ft_lstnew("Vagon C");
	t_list	*mylist = NULL;

	ft_lstadd_back(&mylist, node1);
	ft_lstadd_back(&mylist, node2);
	ft_lstadd_back(&mylist, node3);
	ft_lstiter(mylist, &print_content);

	return (0);
}*/
