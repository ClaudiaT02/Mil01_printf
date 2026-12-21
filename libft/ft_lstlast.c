/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:10:36 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 21:37:57 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Returns the last node of the list.
** lst: The beginning of the list.
*/

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*index;

	if (!lst)
		return (0);
	index = lst;
	while (index->next != NULL)
	{
		index = index->next;
	}
	return (index);
}

/*
** int	main(void)
** {
** 	t_list	*head;
** 	t_list	*tmp;
** 	t_list	*node1;
** 	t_list	*node2;
** 	t_list	*node3;
** 	t_list	*last_node;
** 
** 	node1 = ft_lstnew("Coffe");
** 	node2 = ft_lstnew("Arise");
** 	node3 = ft_lstnew("Ding ding!!");
** 
** 	ft_lstadd_front(&head, node3);
** 	ft_lstadd_front(&head, node2);
** 	ft_lstadd_front(&head, node1);
** 
** 	tmp = head;
** 	while (tmp)
** 	{
** 		printf("%s -> ", (char *)tmp->content);
** 		tmp = tmp->next;
** 	}
** 	printf("NULL\n");
** 
** 	last_node = ft_lstlast(head);
** 	if (last_node)
** 		printf("Last node content: %s\n", (char *)last_node->content);
** 	else
** 		printf("The list is empty.\n");
** 
** 	free(node1);
** 	free(node2);
** 	free(node3);
** 
** 	return (0);
** }
*/
