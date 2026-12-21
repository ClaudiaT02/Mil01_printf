/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:29:01 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:36:53 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdlib.h>
//#include <string.h>
//#include <stdio.h>
//#include <errno.h>

/*
** The strdup() function returns a pointer
** to a new string which is a duplicate of
** the string s. Memory for the new string
** is obtained with malloc(3), and can be
** freed with free(3).
** s1: string to duplicate
*/

char	*ft_strdup(const char *s1)
{
	char	*copy;
	size_t	len;
	size_t	i;

	if (!s1)
		return (NULL);
	len = ft_strlen(s1);
	copy = (char *)malloc((len + 1) * sizeof(char));
	if (copy == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		copy[i] = s1[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

/*
** int main()
** {
** 	const char *original = "Will this ever end?";
**     char *copy = ft_strdup(original);
** 
**     if (copy != NULL) {
**         printf("Original: %s\n", original);
**         printf("Copy:     %s\n", copy);
**         free(copy); // Essential to avoid memory leak
**     } else {
**         fprintf(stderr, "Memory allocation failed.\n");
** 		exit(1);
**     }
**     return 0;
** }
*/
