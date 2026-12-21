/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:27:22 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 11:28:11 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Counts the number of nodes in the list.
** lst: The beginning of the list.
*/

int	ft_lstsize(t_list *lst)
{
	int		size;
	t_list	*index;

	size = 0;
	if (!lst)
		return (0);
	index = lst;
	while (index)
	{
		size++;
		index = index->next;
	}
	return (size);
}

/*
** int main(void)
** {
** 	t_list	*head;
** 	t_list	*node1;
** 	t_list	*node2;
** 	t_list	*node3;
** 	t_list	*node4;
** 
** 	node1 = ft_lstnew("Node 1");
** 	node2 = ft_lstnew("Node 2");
** 	node3 = ft_lstnew("Node 3");
** 	node4 = ft_lstnew("Node 4");
** 
** 	ft_lstadd_front(&head, node3);
** 	ft_lstadd_front(&head, node2);
** 	ft_lstadd_front(&head, node1);
** 	ft_lstadd_front(&head, node4);
** 
** 	int size = ft_lstsize(head);
** 	printf("List size: %d\n", size);
** 
** 	free(node1);
** 	free(node2);
** 	free(node3);
** 	free(node4);
** 
** 	return (0);
** }
*/
