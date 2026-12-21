/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:29:44 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 10:31:14 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Checks if a character is alphabetical.
** c: ascii code of the character
*/

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}

/*
** int	main(void)
** {
** 	char	test1 = 't';
** 	char	test2 = '0';
** 	char	test3 = '=';
** 	char	test4 = 'D';
** 
** 	printf("%c %c %c %c\n", test1, test2, test3, test4);
** 	printf("%d %d %d %d\n", ft_isalpha(test1), ft_isalpha(test2), 
		ft_isalpha(test3), ft_isalpha(test4));
** }
*/
