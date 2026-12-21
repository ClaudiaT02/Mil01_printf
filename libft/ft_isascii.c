/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:31:57 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 10:32:41 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Checks if the character is part of the
** ASCII table.
** c: code that represents the character
*/

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/*
** int	main(int argc, char **argv)
** {
** 	if (argc > 1)
** 	{
** 		char	*s = argv[1];
** 
** 		printf("%s \n", s);
** 		printf("%d \n", ft_isascii(s[0]));
** 	}
** }
*/
