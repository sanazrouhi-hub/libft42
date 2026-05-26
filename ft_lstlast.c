/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 15:41:15 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/12 15:52:48 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}
/*
#include <stdio.h>
int main()
{
	t_list	*my_list = NULL;
	
	ft_lstadd_front(&my_list, ft_lstnew("node 1"));
	ft_lstadd_front(&my_list, ft_lstnew("node 2"));
	ft_lstadd_front(&my_list, ft_lstnew("node 3"));
	ft_lstlast(my_list);
		printf("%s\n", (char *)my_list->content);
	return (0);
}
*/
