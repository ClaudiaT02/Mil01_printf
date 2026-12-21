/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:34:38 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 10:35:46 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Checks if the character is printable.
** c: code that represents the character
*/

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/*
** int	main(void)
** {
** 	char	test1 = '\0';
** 	char	test2 = '0';
** 	char	test3 = '=';
** 	char	test4 = 'D';
** 
** 	printf("%c %c %c %c\n", test1, test2, test3, test4);
** 	printf("%d %d %d %d\n", ft_isprint(test1), ft_isprint(test2), 
		ft_isprint(test3), ft_isprint(test4));
** }
*/
