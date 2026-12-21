/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:09:45 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 16:10:12 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <ctype.h>

/*
** Converts the letters from Uppercase
** to Lowercase.
** c: character to convert
*/

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

/*
** int	main()
** {
** 	char c = 'h';
** 	char d = 'H';
** 	char e = '1';
** 	char f = '!';
** 	char g = 'T';
** 
** 	printf("%c \n", (char)ft_tolower(c));
** 	printf("%c \n", (char)ft_tolower(d));
** 	printf("%c \n", (char)ft_tolower(e));
** 	printf("%c \n", (char)ft_tolower(f));
** 	printf("%c \n", (char)ft_tolower(g));
** }
*/
