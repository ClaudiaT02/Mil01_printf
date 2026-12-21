/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:58:08 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 20:54:07 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <bsd/string.h>

/*
** Takes the full size of the buffer
** (not just the length) and guarantee to
** NUL-terminate the result (as long as size
** is larger than 0). Note that a byte for
** the NUL should  be included in size.
** Src must be NUL-terminated.
** It copies up to size - 1 characters from the
** NUL-terminated string src to dst,
** NUL-terminating the result.
** dest: string to store che copy
** src: string to copy
** size: bytes of dest
*/

size_t	ft_strlcpy(char *dest, const char *src, size_t dsize)
{
	size_t	i;

	i = 0;
	if (dsize == 0)
		return (ft_strlen(src));
	while (i < (dsize - 1) && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (ft_strlen(src));
}

/*
** int main()
** {
** 	char dest[10];
** 	size_t result = ft_strlcpy(dest, "Damn, what a rush!", sizeof(dest));
** 
** 	if (result >= sizeof(dest)) {
** 		// String was truncated
** 		printf("Truncated!\n");
** 	} else {
** 		printf("Copied: %s\n", dest);
** 	}
** }
*/
