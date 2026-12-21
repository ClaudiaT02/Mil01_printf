/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:56:36 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 19:10:43 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <bsd/string.h>

/*
** The strlcat() function concatenate strings.
** Takes the full size of the buffer (not just the length)
** and guarantee to NUL-terminate the result
** (as long as size  is larger than 0 or as long as
** there is at least one byte free in dst).
** Note that a byte for the NUL should  be included in size.
** Both src and dst must be NUL-terminated.
** The  strlcat() function appends the NUL-terminated
** string src to the end of dst. It will append at most
** size - strlen(dst) - 1 bytes, NUL-terminating the result.
** dest: string to store che copy
** src: string to copy
** size: bytes of dest
*/

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	ld;
	size_t	ls;
	size_t	i;

	ld = ft_strlen(dest);
	ls = ft_strlen((char *)src);
	i = 0;
	if (size <= ld)
		return (size + ls);
	while (i < (size - ld - 1) && src[i] != '\0')
	{
		dest[ld + i] = src[i];
		i++;
	}
	dest[ld + i] = '\0';
	return (ld + ls);
}

/*
** int main()
** {
** 	char dest[100] = "Damn, ";
** 	char src[] = "that's awesome!";
** 	size_t result = ft_strlcat(dest, src, sizeof(dest));
** 
** 	if (result >= sizeof(dest)) {
** 		// String was truncated
** 		printf("Truncated!\n");
** 	} else {
** 		printf("Concatenated: %s\n", dest);
** 	}
** }
*/
