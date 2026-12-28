/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudia <claudia@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:29:14 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/28 19:25:08 by claudia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdio.h>
# include <stdint.h>
# include <stdarg.h>
# include "libft.h"

int	ft_printf(const char *, ...);
int	print_char(char c);
int	print_str(const char *str);
int	print_nbase(unsigned long n, const char *base);
int	print_int(int n);
int	print_void(void *ptr);

#endif
