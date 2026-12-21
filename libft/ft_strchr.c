/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:27:42 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 16:41:25 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

/*
** The  strchr() function returns a pointer
** to the first occurrence of the
** character c in the string s.
** s: the string to search
** c: the character to find
*/

char	*ft_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s != '\0')
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if (c == '\0')
		return ((char *)s);
	return (NULL);
}

/*
** int main() {
**     const char *str = "Get ready to read";
**     char *p = ft_strchr(str, 'r');
** 
**     if (p != NULL) {
**         printf("Found substring: %s\n", p); // Output: ready to read
**     }
**     return 0;
** }
*/
