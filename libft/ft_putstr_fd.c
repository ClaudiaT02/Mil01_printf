/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:22:19 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:36:16 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <unistd.h>

/*
** Outputs the string ’s’ to the specified file
** descriptor.
** s: The string to output.
** fd: The file descriptor on which to write.
** 
*/

void	ft_putstr_fd(char *s, int fd)
{
	size_t	len;

	if (!s)
		return ;
	len = ft_strlen(s);
	write(fd, s, len);
}

/*
** int main()
** {
** 	char *str = "So tired of writing code, I just wanna sleep";
** 	int fd = 1; // Standard output (stdout)
** 
** 	ft_putstr_fd(str, fd);
** 	printf("\n");
** 	return 0;
** }
*/
