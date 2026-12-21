/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:22:21 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:31:44 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdlib.h>
//#include <stdio.h>
//#include <string.h>

/*
** Iterates through the list ’lst’, applies the
** function ’f’ to each node’s content, and creates
** a new list resulting of the successive applications
** of the function ’f’. The ’del’ function is used to
** delete the content of a node if needed.
** lst: The address of a pointer to a node.
** f: The address of the function applied to each
** node’s content.
** del: The address of the function used to delete a
** node’s content if needed, ex. if allocation fails.
*/

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*index;
	t_list	*new_lst_head;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	index = lst;
	new_lst_head = NULL;
	while (index)
	{
		new_content = f(index->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_lst_head, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst_head, new_node);
		index = index->next;
	}
	return (new_lst_head);
}

/*
** void	*f(void *content)
** {
** 	if (content)
** 	{
** 		char	*str = (char *)content;
** 		size_t	len = strlen(str);
** 		char	*new_str = (char *)malloc(len + 1);
** 		size_t	i = 0;
** 		if (!new_str)
** 			return (NULL);
** 		strcpy(new_str, str);
** 		while (new_str[i] != '\0')
** 		{
** 			new_str[i] = (char)ft_toupper(new_str[i]);
** 			i++;
** 		}
** 		return (new_str);
** 	}
** 	return (NULL);
** }
** 
** void	del(void *content)
** {
** 	if (content)
** 		content = NULL;
** }
** 
** int	ft_toupper(int c)
** {
** 	if (c >= 'a' && c <= 'z')
** 		return (c - 32);
** 	return (c);
** }
** 
** int main(void)
** {
** 	t_list	*head;
** 	t_list	*new_head;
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
** 	new_head = ft_lstmap(head, f, del);
** 
** 	tmp = new_head;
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
