/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:08:17 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:31:24 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdlib.h>
//#include <stdio.h>

/*
** Iterates through the list ’lst’ and applies the
** function ’f’ to the content of each node
** lst: The address of a pointer to a node.
** f: The address of the function to apply to each
** node’s content.
*/

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*index;

	if (!lst || !f)
		return ;
	index = lst;
	while (index)
	{
		f(index->content);
		index = index->next;
	}
}

/*
** void	f(void *content)
** {
** 	if (content)
** 		printf("Content iter: %s\n", (char *)content);
** }
** 
** int	main()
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
** 	// Apply the function to each node's content
** 	ft_lstiter(head, f);
** 
** 	tmp = head;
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
** 	return (0);
** }
*/
