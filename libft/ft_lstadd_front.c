/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:58:34 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 14:11:58 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>

/*
** Adds the node ’new’ at the beginning of the list.
** lst: The address of a pointer to the first node of
** a list.
** new: The address of a pointer to the node to be
** added.
*/

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*
** int main(void)
** {
** 	t_list	*head;
** 	t_list	*new_node;
** 	char	*content1 = "First node";
** 	char	*content2 = "New node";
** 
** 	//Uses the function to createe a Node, points to NULL
** 	head = ft_lstnew(content1);
** 	new_node = ft_lstnew(content2);
** 	ft_lstadd_front(&head, new_node);
** 
** 	if (head)
** 	{
** 		printf("Head content: %s\n", (char *)head->content);
** 		printf("Next node content: %s\n", (char *)head->next->content);
** 		free(head->next);
** 		free(head);
** 	}
** 	else
** 	{
** 		printf("Failed to add the new node to the front of the list.\n");
** 	}
** 	return (0);
** }
*/
