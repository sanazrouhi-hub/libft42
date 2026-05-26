/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 13:44:31 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/13 14:05:24 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*temp;

	if (!lst || !del || !*lst)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
	*lst = NULL;
}
/*
#include <stdio.h>
void	del_content(void  *content)
{

}
int	main(void)
{
	t_list	*my_list = NULL;
	

	ft_lstadd_back(&my_list, ft_lstnew("Vagon 1"));
	ft_lstadd_back(&my_list, ft_lstnew("Vagon 2"));
	ft_lstadd_back(&my_list, ft_lstnew("Vagon 3"));

	printf("Before ft_lstclear: %p\n", my_list);

	
	ft_lstclear(&my_list, del_content);
	printf("After : %p\n", my_list);

	return (0);
}
*/
