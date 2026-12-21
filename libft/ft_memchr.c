/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:28:31 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 16:27:39 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

/*
** The memchr() function scans the initial
** n bytes of the memory area pointed to by s
** for the first instance of c. Both c and
** the bytes of the memory area pointed to by s
** are interpreted as unsigned char.
** s: pointer to the memory location
** c: character to find
** n: number of bytes to search
*/

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*str;
	size_t			i;

	if (!s)
		return (NULL);
	str = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (str[i] == (unsigned char)c)
			return ((void *)(str + i));
		i++;
	}
	return (NULL);
}

/*
** int main() {
**     char str[] = "Ready to go out and drink coffee";
**     char *result = ft_memchr(str, 'g', 10);
** 
**     if (result) {
** 		printf("Found: %s\n", result);
**         printf("Found at index: %ld\n", result - str);
**     }
**     return 0;
** }
*/
