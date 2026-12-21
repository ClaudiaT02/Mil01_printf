/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:09:10 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 19:36:53 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>

/*
** Allocates memory (using malloc(3)) and returns a
** substring from the string ’s’.
** The substring starts at index ’start’ and has a
** maximum length of ’len’.
** s: The original string from which to create the
** substring.
** start: The starting index of the substring within
** ’s’.
** len: The maximum length of the substring.
*/

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	i;
	size_t	s_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	substr = (char *)malloc(sizeof(char) * (len + 1));
	if (!substr)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}

/*
** int main()
** {
** 	const char	*line = "Life is hard and I just wanna read";
** 	char	*subs = ft_substr(line, 30, 10);
** 
** 	printf("Original line: %s\n", line);
** 	if (subs != NULL)
** 		printf("Substring created: %s\n", subs);
** 	else
** 		printf("Something went wrong!\n");
** }
*/
