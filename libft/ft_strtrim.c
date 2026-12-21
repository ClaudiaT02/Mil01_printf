/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:08:25 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:39:17 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>

/*
** Allocates memory (using malloc(3)) and returns a
** copy of ’s1’ with characters from ’set’ removed
** from the beginning and the end.
** Characters removed only at the beginning until
** the first character not in ’set’ is found,
** same for the end of the string.
** s1: The string to be trimmed.
** set: The string containing the set of characters
** to be removed.
*/

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimmed;
	size_t	start;
	size_t	end;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	trimmed = (char *)malloc(sizeof(char) * (end - start + 1));
	if (!trimmed)
		return (NULL);
	i = 0;
	while (start < end)
	{
		trimmed[i++] = s1[start++];
	}
	trimmed[i] = '\0';
	return (trimmed);
}

/*
** int main()
** {
** 	const char	*line = "Life is hard and I just wanna read";
** 	const char	*set = "adlifeL";
** 	char	*trimmed = ft_strtrim(line, set);
** 
** 	printf("Original string: \"%s\"\n", line);
** 	printf("Trimmed string: \"%s\"\n", trimmed);
** 	free(trimmed);
** 	return (0);
** }
*/
