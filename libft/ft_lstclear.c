/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:00:03 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:34:37 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdlib.h>
//#include <stdio.h>

/*
** Deletes and frees the given node and all its
** successors, using the function ’del’ and free(3).
** Finally, set the pointer to the list to NULL.
** lst: The address of a pointer to a node.
** del: The address of the function used to delete
** the content of the node.
*/

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;
	t_list	*index;

	if (!lst || !del)
		return ;
	index = *lst;
	while (index != NULL)
	{
		tmp = index;
		index = index->next;
		ft_lstdelone(tmp, del);
	}
	*lst = NULL;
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
** 	t_list	*head;
** 	t_list	*node1;
** 	t_list	*node2;
** 	t_list	*node3;
** 
** 	node1 = ft_lstnew("Node 1");
** 	node2 = ft_lstnew("Node 2");
** 	node3 = ft_lstnew("Node 3");
** 
** 	ft_lstadd_front(&head, node1);
** 	ft_lstadd_front(&head, node2);
** 	ft_lstadd_front(&head, node3);
** 
** 	t_list	*tmp = head;
** 	while (tmp)
** 	{
** 		printf("%s -> ", (char *)tmp->content);
** 		tmp = tmp->next;
** 	}
** 	printf("NULL\n");
** 
** 	printf("List size before clear: %d\n", ft_lstsize(head));
** 	ft_lstclear(&head, *del);
** 	printf("List size after clear: %d\n", ft_lstsize(head));
** 
** 	// Free the allocated memory
** 	tmp = head;
** 	while (tmp)
** 	{
** 		t_list *next_node = tmp->next;
** 		free(tmp);
** 		tmp = next_node;
** 	}
** 	return (0);
** }
*/
