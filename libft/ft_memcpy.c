/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:31:15 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 20:53:16 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

/*
** The memcpy() function copies n bytes
** from memory area src to memory area dest.
** The memory areas must not overlap.
** dest: pointer to memory space where we store
** the copy
** src: pointer to the memory with the part
** to copy
** n: number of bytes that will be copied
*/

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}

/*
** int	main(void)
** {
** 	char	dest[30] = "Just another day";
** 	char	src[30] = "It's kinda annoying";
** 	char	test[7] = "abcdef";
** 	size_t	n = 5;
** 
** 	printf("Before memcpy:\n");
** 	printf("dest: %s\n", dest);
** 	printf("src: %s\n", src);
** 	printf("test: %s\n", test);
** 
** 	ft_memcpy(dest, src, n);
** 	printf("\nAfter memcpy:\n");
** 	printf("dest: %s\n", dest);
** 	printf("src: %s\n", src);
** 
** 	ft_memcpy((test+6), test, 10);
** 	printf("test: %s\n", test);
** 
** 	return (0);
** }
*/
