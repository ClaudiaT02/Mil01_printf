/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:25:22 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 10:28:34 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Checks if the character is alphanumeical.
** c: the ascii code of the character
*/

int	ft_isalnum(int c)
{
	if (ft_isdigit(c) || ft_isalpha(c))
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
** 	printf("%d %d %d %d\n", ft_isalnum(test1), ft_isalnum(test2), 
			ft_isalnum(test3), ft_isalnum(test4));
** }
*/
