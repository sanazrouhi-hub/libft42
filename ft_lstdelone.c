/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 13:44:07 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/13 13:48:36 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*
#include <stdio.h>
#include <stdlib.h>
void	del_content(void *content)
{
	(void)content;
}
int main()
{
	t_list *vagon = ft_lstnew("42 Berlin");
	ft_lstdelone(vagon, del_content);
	vagon = NULL;

	if (vagon != NULL)
		printf("%s", (char *)vagon->content);
	else
		printf("There is no wagon anymore!");
	return (0);;
}
*/	
