/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:23:49 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 19:24:42 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>
//#include <limits.h>

/*
** The calloc() function allocates memory
** for an array of n elements of size bytes
** each and returns a pointer to the allocated memory.
** The memory is set to zero. If n or size is 0,
** then calloc() returns a unique pointer value
** that can later be successfully passed to free().
** n: number of elements
** size: bytes of a single element
*/

void	*ft_calloc(size_t n, size_t size)
{
	void	*ptr;

	if (n == 0 || size == 0)
		return (malloc(0));
	if (n > SIZE_MAX / size)
		return (NULL);
	ptr = malloc(n * size);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, n * size);
	return (ptr);
}

/*
** int main() {
**    int n = 5;
**    int *array;
** 
**    // use calloc function to allocate the memory
**    array = (int*)ft_calloc(n, sizeof(int));
** 
**    if (array == NULL) {
**       fprintf(stderr, "Memory allocation failed!\n");
**       return 1;
**    }
** 
**    //Display the array value
**    printf("Array elements after calloc: ");
**    for (int i = 0; i < n; i++) {
**       printf("%d ", array[i]);
**    }
**    printf("\n");
** 
**    //free the allocated memory
**    free(array);
**    return 0;
** }
*/
