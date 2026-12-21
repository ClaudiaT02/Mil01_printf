/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:20:07 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:16:06 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <unistd.h>
//#include <stdio.h>
//#include <limits.h>

/*
** Outputs the integer ’n’ to the specified file
** descriptor.
** n: The integer to output.
** fd: The file descriptor on which to write.
*/

void	ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
	{
		ft_putstr_fd("-2147483648", fd);
		return ;
	}
	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		n = -n;
	}
	if (n < 10)
		ft_putchar_fd(n + '0', fd);
	else
	{
		ft_putnbr_fd(n / 10, fd);
		ft_putchar_fd((n % 10) + '0', fd);
	}
}

/*
** int main()
** {
** 	int num = -12345;
** 	int num2 = 0;
** 	int num3 = INT_MIN;
** 	int num4 = INT_MAX;
** 	int fd = 1; // Standard output (stdout)
** 
** 	ft_putnbr_fd(num, fd);
** 	printf("\n");
** 	ft_putnbr_fd(num2, fd);
** 	printf("\n");
** 	ft_putnbr_fd(num3, fd);
** 	printf("\n");
** 	ft_putnbr_fd(num4, fd);
** 	printf("\n");
** 	return 0;
** }
*/
