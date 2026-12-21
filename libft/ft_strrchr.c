/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:06:15 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 16:08:04 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

/*
** Returns a pointer to the last occurrence of
** the character c in the string s.
** str: string to search
** c: the character to find
*/

char	*ft_strrchr(const char *str, int c)
{
	size_t	len;

	if (!str)
		return (NULL);
	len = ft_strlen(str);
	while (len > 0)
	{
		if (str[len] == (char)c)
			return ((char *)str + len);
		len--;
	}
	if (str[len] == (char)c)
		return ((char *)str + len);
	return (NULL);
}

/*
** int main() {
**     const char *str = "Get ready to read";
**     char *p = ft_strrchr(str, 'r');
** 
**     if (p != NULL) {
**         printf("Found substring: %s\n", p); // Output: read
**     }
**     return 0;
** }
*/
