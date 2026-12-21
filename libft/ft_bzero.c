/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:21:31 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:33:08 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <bsd/string.h>

/*
** The bzero() function erases the data
** in the n bytes of the memory starting
** at the location pointed to by s,
** by writing zeros (bytes containing '\0')
** to that area.
** s: start of memory to erase
** n: number of byte to erase
** 
*/

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	i = 0;
	if (!s)
		return ;
	ptr = (unsigned char *)s;
	while (i < n)
	{
		*ptr = '\0';
		ptr++;
		i++;
	}
}

/*
** int	main(void)
** {
** 	char	str[30] = "Just another day";
** 	int	arr[10];
** 
** 	printf("Before: %s\n", str);
** 	ft_bzero(str + 5, 7);
** 	printf("After: %s\n", str);
** 
** 	ft_bzero(arr, sizeof(arr));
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
