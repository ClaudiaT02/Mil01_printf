/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:49:54 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/11 09:36:50 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Adds the node ’new’ at the end of the list.
** lst: The address of a pointer to the first node of
** a list.
** new: The address of a pointer to the node to be
** added
*/

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*end;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	end = ft_lstlast(*lst);
	end->next = new;
}

/*
** int main(void)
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
** 	head = node1;
** 	ft_lstadd_back(&head, node2);
** 	ft_lstadd_back(&head, node3);
** 
** 	t_list	*tmp = head;
** 	while (tmp)
** 	{
** 		printf("%s -> ", (char *)tmp->content);
** 		tmp = tmp->next;
** 	}
** 	printf("NULL\n");
** 
** 	// Free the allocated memory
** 	tmp = head;
** 	while (tmp)
** 	{
** 		t_list *next_node = tmp->next;
** 		free(tmp);
** 		tmp = next_node;
** 	}
** 
** 	return (0);
** }
*/
