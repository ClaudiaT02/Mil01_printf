/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:31:36 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:37:37 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>

/*
** Allocates memory (using malloc(3)) and returns a
** concatenated string from the strings ’s1’ and ’s2’.
** s1: The first string to concatenate.
** s2: The second string to concatenate.
*/

static char	*cpy_first_str(char const *s1, char *newstr, size_t len1)
{
	size_t	i;

	i = 0;
	while (i < len1)
	{
		newstr[i] = s1[i];
		i++;
	}
	return (newstr);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*newstr;
	size_t	lens1;
	size_t	lens2;
	size_t	i;

	if (!s1 || !s2)
		return (NULL);
	lens1 = ft_strlen(s1);
	lens2 = ft_strlen(s2);
	newstr = (char *)malloc((lens1 + lens2 + 1) * sizeof(char));
	if (newstr == NULL)
		return (NULL);
	newstr = cpy_first_str(s1, newstr, lens1);
	i = 0;
	while (i < lens2)
	{
		newstr[lens1 + i] = s2[i];
		i++;
	}
	newstr[lens1 + lens2] = '\0';
	return (newstr);
}
/*
** 
** int main()
** {
** 	const char	src1[] = "Damn, ";
** 	const char	src2[] = "that's awesome!";
** 	char	*result = ft_strjoin(src1, src2);
** 
** 	if (NULL) {
** 		printf("Something went wrong!\n");
** 	} else {
** 		printf("Concatenated: %s\n", result);
** 	}
** }
*/
