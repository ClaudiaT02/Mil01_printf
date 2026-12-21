/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:25:01 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:21:11 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdlib.h>
//#include <stdio.h>

/*
** Allocates memory (using malloc(3)) and returns
** a new node. The ’content’ member variable is
** initialized with the given parameter ’content’.
** The variable ’next’ is initialized to NULL.
** content: The content to store in the new node.
** Return value: Pointer to the new node.
*/

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}

/*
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
** 		printf("Next node: %p\n", (void *)node->next);
** 		free(node);
** 	}
** 	else
** 	{
** 		printf("Failed to create a new node.\n");
** 	}
** 	return (0);
** }
*/
