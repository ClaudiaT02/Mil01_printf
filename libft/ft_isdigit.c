/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:33:35 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 10:34:20 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Checks if the character is a number.
** c: code that represents the character
*/

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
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
** 	printf("%d %d %d %d\n", ft_isdigit(test1), ft_isdigit(test2), 
		ft_isdigit(test3), ft_isdigit(test4));
** }
*/
