/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:55:27 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 19:16:15 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <limits.h>
//#include <stdio.h>
//#include <stdlib.h>

/*
** 
** Converts a string to an int.
** It ignores any kind of spaces at the beginning,
** stores the sign if there is,
** stops the convertion when a non-number
** is found.
** str: string to convert.
** 
*/

int	ft_atoi(const char *str)
{
	size_t	i;
	int		sign;
	int		num;

	i = 0;
	sign = 1;
	num = 0;
	if (!str)
		return (0);
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (str[i] != '\0' && ft_isdigit(str[i]))
	{
		num = num * 10 + (str[i] - '0');
		i++;
	}
	return (num * sign);
}

/*
** int main() {
**     char str[] = "12345";
**     int num = ft_atoi(str);
** 
**     printf("Integer: %d\n", num); // Output: 12345
** 	printf("%d\n", ft_atoi("   -42")); // Output: -42
**     printf("%d\n", ft_atoi("+100"));   // Output: 100
** 	printf("%d\n", ft_atoi("abc123")); // Output: 0 (invalid start)
**     printf("%d\n", ft_atoi("123abc")); // Output: 123 (stops at 'a')
**     printf("%d\n", ft_atoi("3.14"));   // Output: 3 (ignores decimal)
** 	printf("%d\n", ft_atoi(""));        // Output: 0 (empty string)
** 	printf("%d\n", ft_atoi("12312312312"));    // Output: 2147483647 (overflow)
** 	printf("%d\n", ft_atoi("-99999999999")); // Output: -2147483648 (underflow)
** 
**     return 0;
** }
*/
