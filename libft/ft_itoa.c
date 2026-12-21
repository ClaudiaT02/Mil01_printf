/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:36:15 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:11:16 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <stdlib.h>
//#include <limits.h>

/*
** Allocates memory (using malloc(3)) and returns
** a string representing the integer received as an
** argument. Negative numbers must be handled.
** n: The integer to convert.
*/

static int	check_neg(int n)
{
	if (n < 0)
		return (1);
	else
		return (0);
}

static void	ft_fill_str(char *res, int n, int len)
{
	int	num;

	if (check_neg(n))
		num = -n;
	else
		num = n;
	while (num > 0)
	{
		res[len - 1] = (num % 10) + '0';
		num /= 10;
		len--;
	}
}

char	*ft_itoa(int n)
{
	char	*result;
	int		len;
	int		num;

	if (n == INT_MIN)
		return (ft_strdup("-2147483648"));
	if (n == 0)
		return (ft_strdup("0"));
	len = check_neg(n);
	num = n;
	if (check_neg(n))
		num = -n;
	while (num > 0)
	{
		num /= 10;
		len++;
	}
	result = (char *)malloc(len + 1);
	if (!result)
		return (NULL);
	result[len] = '\0';
	if (n < 0)
		result[0] = '-';
	ft_fill_str(result, n, len);
	return (result);
}

/*
** int main()
** {
** 	int num = -12345;
** 	int num2 = 0;
** 	int num3 = INT_MIN;
** 	int num4 = INT_MAX;
** 	char *str = ft_itoa(num);
** 	char *str2 = ft_itoa(num2);
** 	char *str3 = ft_itoa(num3);
** 	char *str4 = ft_itoa(num4);
** 
** 	if (str)
** 	{
** 		printf("Integer: %d, String: %s\n", num, str);
** 		free(str);
** 	}
** 	if (str2)
** 	{
** 		printf("Integer: %d, String: %s\n", num2, str2);
** 		free(str2);
** 	}
** 	if (str3)
** 	{
** 		printf("Integer: %d, String: %s\n", num3, str3);
** 		free(str3);
** 	}
** 	if (str4)
** 	{
** 		printf("Integer: %d, String: %s\n", num4, str4);
** 		free(str4);
** 	}
** 	if (!str || !str2 || !str3 || !str4)
** 	{
** 		printf("Memory allocation failed.\n");
** 	}
** 	return 0;
** }
*/
