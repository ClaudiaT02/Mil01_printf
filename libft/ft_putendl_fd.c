/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:54 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/10 17:35:59 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <unistd.h>

/*
** Outputs the string ’s’ to the specified file
** descriptor followed by a newline.
** s: The string to output.
** fd: The file descriptor on which to write.
*/

void	ft_putendl_fd(char *s, int fd)
{
	size_t	len;
	char	newline;

	if (!s)
		return ;
	newline = '\n';
	len = ft_strlen(s);
	write(fd, s, len);
	write(fd, &newline, 1);
}

/*
** int main()
** {
** 	char *str = "So tired of writing code, I just wanna sleep";
** 	int fd = 1; // Standard output (stdout)
** 
** 	ft_putendl_fd(str, fd);
** 	return 0;
** }
*/
