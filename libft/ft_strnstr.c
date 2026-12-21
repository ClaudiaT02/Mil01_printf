/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:05:37 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 16:05:53 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

/*
** Locates the first occurrence of the null-terminated
** string little in the string big, where not more than
** len characters  are  searched. Characters that appear
** after a ‘\0’ character are not searched.
** haystack: the big string to search
** needle: the little string to find
** len: max length of haystack to search
*/

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	if (!haystack || !needle)
		return (NULL);
	if (*needle == '\0')
		return ((char *)haystack);
	i = 0;
	while (haystack[i] && i < len)
	{
		j = 0;
		while (haystack[i + j] == needle[j] && (i + j) < len)
		{
			if (needle[j + 1] == '\0')
				return ((char *)(haystack + i));
			j++;
		}
		i++;
	}
	return (NULL);
}

/*
** int main() {
**     const char *haystack = "Ready to go out and drink coffee";
**     const char *needle = "go";
** 	const char *needle2 = "";
**     char *ptr;
** 
**     // Search only the first 10 characters "Ready to g"
**     ptr = ft_strnstr(haystack, needle, 10);
** 
**     if (ptr == NULL) {
**         printf("Not found within first 10 characters.\n");
**     } else {
**         printf("Found at: %s\n", ptr);
**     }
** 
**     // Search full string
**     ptr = ft_strnstr(haystack, needle, 100);
**     if (ptr != NULL) {
**         printf("Found at: %s\n", ptr); // Output: Bar Baz
**     }
** 
** 	// Search for empty needle
** 	ptr = ft_strnstr(haystack, needle2, 100);
** 	if (ptr == NULL) {
**         printf("Not found within first 10 characters.\n");
**     } else {
**         printf("Found at: %s\n", ptr);
**     }
** 
**     return 0;
** }
*/
