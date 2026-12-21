/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:00:15 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:35:40 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <unistd.h>
//#include <stdio.h>

/*
** Outputs the character ’c’ to the specified file
** descriptor.
** c: The character to output.
** fd: The file descriptor on which to write.
** fd = an integer number that uniquely represents
** an opened file for the process,
** In C, stdin, stdout, and stderr are FILE*,
** which in UNIX respectively map to
** file descriptors 0, 1 and 2
*/

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

/*
** int main()
** {
** 	char c = 'A';
** 	int fd = 1; // Standard output (stdout)
** 	int fd2 = 2; // Standard error (stderr)
** 
** 	ft_putchar_fd(c, fd);
** 	ft_putchar_fd(c, fd2);
** 	return 0;
** }
*/
