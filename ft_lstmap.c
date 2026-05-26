/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 10:53:43 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/15 12:12:26 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void(*del)(void *))
{
	t_list	*newnode;
	t_list	*newlist;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	newlist = NULL;
	while (lst)
	{
		content = f(lst->content);
		newnode = ft_lstnew(content);
		if (!newnode)
		{
			del(content);
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		ft_lstadd_back(&newlist, newnode);
		lst = lst->next;
	}
	return (newlist);
}
/*
#include <stdio.h>
void	*lst_cpy(void *content)
{
	return (content);
}
void	del(void *content)
{
	(void)content;
}
int	main()
{
	t_list	*node = ft_lstnew("Hello 42!");
	t_list	*new_list ;

	if (!node)
	{
		printf("Error, ft_lstnew faild.\n");
		return (1);
	}
	new_list = ft_lstmap(node, &lst_cpy, &del);
	if (!new_list)
		printf("Error, ft_lstmap failed.\n");
	else
		printf("New List content : %s\n", (char *)new_list->content);
	return (0);
}
*/
