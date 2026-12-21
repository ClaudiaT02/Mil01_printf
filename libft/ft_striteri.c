/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:30:45 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:37:08 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Applies the function ’f’ to each character of the
** string passed as argument, passing its index as
** the first argument. Each character is passed by
** address to ’f’ so it can be modified if necessary.
** s: The string to iterate over.
** f: The function to apply to each character.
*/

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i] != '\0')
	{
		f(i, s + i);
		i++;
	}
}

/*
** void f(unsigned int i, char *c)
** {
** 	if ((i % 2 == 0) && (*c >= 'a' && *c <= 'z'))
** 		*c = *c - 32; // Convert to uppercase for even indices
** 	else if ((i % 2 != 0) && (*c >= 'A' && *c <= 'Z'))
** 		*c = *c + 32; // Convert to lowercase for odd indices
** 	else
** 		*c = *c; // Leave unchanged for other characters
** }
** 
** int main()
** {
** 	char str1[] = "DamN, tHaT's AwEsOmE!";
** 
** 	printf("Original string: %s\n", str1);
** 	ft_striteri(str1, *f);
** 	printf("Transformed string: %s\n", str1);
** }
*/
