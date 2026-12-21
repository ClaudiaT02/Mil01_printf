/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:49:11 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 18:23:48 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

/*
** The memmove() function copies n bytes
** from memory area src to memory area dest.
** The memory areas may overlap: copying
** takes place as though the bytes in src are
** first copied into a temporary array that does not
** overlap src or dest, and the bytes are then
** copied from the temporary array to dest.
** dest: pointer to the memory location where
** the copy will be stored
** src: pointer to the memory where we take the
** parts to copy
** n: number of bytes to copy
*/

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;

	if (!dest || !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	if ((d < s) || (d >= (s + n)))
	{
		while (n--)
		{
			*d = *s;
			d++;
			s++;
		}
	}
	else
	{
		while (n--)
		{
			d[n] = s[n];
		}
	}
	return (dest);
}

/*
** int main()
** {
**     char str1[100] = "Learningisfun";
**     char str2[100] = "Learningisfun";
** 
**     printf("Original string (str1) : %s\n", str1);
**     printf("Original string (str2) : %s\n", str2);
** 
**     // Using memcpy on first copy
**     ft_memcpy(str1 + 8, str1, 4);
**     printf("memcpy overlap  : %s\n", str1);
** 	memcpy(str1, str1 + 2, 10);
**     printf("memcpy overlap  : %s\n", str1);
** 
**     // Using memmove on second independent copy
**     ft_memmove(str2 + 8, str2, 4);
**     printf("memmove overlap : %s\n", str2);
** 	//memmove(str2, str2 + 2, 10);
**     //printf("memmove overlap : %s\n", str2);
** 
**     return 0;
** }
*/
