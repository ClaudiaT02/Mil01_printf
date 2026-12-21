/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:10:19 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 16:10:40 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <ctype.h>

/*
** Converts the letters from Lowercase
** to Uppercase.
** c: character to convert
*/

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

/*
** int	main()
** {
** 	char c = 'h';
** 	char d = 'H';
** 	char e = '1';
** 	char f = '!';
** 	char g = 'z';
** 
** 	printf("%c \n", (char)ft_toupper(c));
** 	printf("%c \n", (char)ft_toupper(d));
** 	printf("%c \n", (char)ft_toupper(e));
** 	printf("%c \n", (char)ft_toupper(f));
** 	printf("%c \n", (char)ft_toupper(g));
** }
*/
