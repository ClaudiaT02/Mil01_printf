/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:00:59 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:38:14 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>

/*
** Applies the function f to each character of the
** string s, passing its index as the first argument
** and the character itself as the second. A new
** string is created (using malloc(3)) to store the
** results from the successive applications of f.
** s: The string to iterate over.
** f: The function to apply to each character.
*/

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*result;
	unsigned int	i;
	size_t			len;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	result = (char *)malloc(len + 1 * sizeof(char));
	if (!result)
		return (NULL);
	result[len] = '\0';
	i = 0;
	while (s[i] != '\0')
	{
		result[i] = f(i, s[i]);
		i++;
	}
	return (result);
}

/*
** char f(unsigned int i, char c)
** {
** 	char str;
** 
** 	if ((i % 2 == 0) && (c >= 'a' && c <= 'z'))
** 		str = c - 32; // Convert to uppercase for even indices
** 	else if ((i % 2 != 0) && (c >= 'A' && c <= 'Z'))
** 		str = c + 32; // Convert to lowercase for odd indices
** 	else
** 		str = c; // Leave unchanged for other characters
** 	return (str);
** }
** 
** int main()
** {
** 	char str1[] = "DamN, tHaT's AwEsOmE!";
** 	char* str2;
** 
** 	printf("Original string: %s\n", str1);
** 	str2 = ft_strmapi(str1, *f);
** 	printf("Transformed string: %s\n", str2);
** }
*/
