/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 10:31:06 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 18:25:11 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

/*
** Counts how long it is the string given.
** str: the string to mesure
*/

size_t	ft_strlen(const char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

/*
** int	main(void)
** {
** 	size_t	num;
** 	char	*s;
** 
** 	s = "Safety First!!";
** 	num = ft_strlen(s);
** 	printf("The length of the string \"%s\" is: %zu\n", s, num);
** }
*/
