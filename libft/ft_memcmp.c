/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:30:08 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 18:23:14 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

/*
** The memcmp() function compares the first n bytes
** (each interpreted as unsigned char)
** of the memory areas s1 and s2.
** s1: first chunk of memory
** s2: second chunk of memory
** n: number of bytes to compare
*/

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;
	size_t			i;

	if (!s1 || !s2)
		return (0);
	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}

/*
** int main() {
**     char str1[] = "Asta";
**     char str2[] = "Asterix";
** 
**     int result = ft_memcmp(str1, str2, 4);
** 
**     if (result < 0) {
**         printf("First block is smaller\n");
**     } else if (result > 0) {
**         printf("First block is greater\n");
**     } else {
**         printf("Both blocks are equal\n");
**     }
**     return 0;
** }
*/
