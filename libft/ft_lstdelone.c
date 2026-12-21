/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:02:59 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:23:43 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdlib.h>
//#include <stdio.h>

/*
** Takes a node as parameter and frees its content
** using the function ’del’. Free the node itself but
** does NOT free the next node.
** lst: The node to free.
** del: The address of the function used to delete
** the content.
*/

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/*
** void	del(void *content)
** {
** 	if (content)
** 		content = NULL;
** }
** 
** int	main(void)
** {
** 	t_list	*node;
** 	char	*content;
** 
** 	content = "Welcome to the dark side! We have cookies!";
** 	node = ft_lstnew(content);
** 	if (node)
** 	{
** 		printf("Node content: %s\n", (char *)node->content);
** 		ft_lstdelone(node, *del);
** 		printf("Node deleted.\n");
** 	}
** 	else
** 	{
** 		printf("Failed to create a new node.\n");
** 	}
** 	return (0);
** }
*/
