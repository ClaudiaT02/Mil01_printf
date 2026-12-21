/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:51:14 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 16:35:27 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

/*
** The memset() function fills the first n bytes
** of the memory area pointed to by s with
** the constant byte c.
** s: pointer to the memory location
** c: the character to write
** n: size of the memory space of s
*/

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	if (!s)
		return (NULL);
	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

/*
** int	main(void)
** {
** 	char	str[30] = "Just another day";
** 	int	arr[10];
** 
** 	printf("Before: %s\n", str);
** 	ft_memset(str + 5, '#', 7);
** 	printf("After: %s\n", str);
** 
** 	ft_memset(arr, 0, sizeof(arr));
** 	printf("After: ");
** 	for (size_t i = 0; i < 10; i++)
** 	{
** 		printf("%d ", arr[i]);
** 	}
** 	printf("\n");
** 
** 	return (0);
** }
*/
