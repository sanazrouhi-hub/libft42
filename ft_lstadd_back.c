/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 15:56:14 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/13 20:46:47 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}
/*
#include <stdio.h>
int main()
{
	t_list	*n1 = ft_lstnew("A");
	t_list	*n2 = ft_lstnew("B");
	t_list	*n3 = NULL;

	ft_lstadd_front(&n2, n1);
	printf ("add front : %s\n", (char *)n2->content);
	ft_lstadd_back(&n3, n2);
	printf ("add back : %s\n", (char *)n2->content);
	return(0);

}
*/
