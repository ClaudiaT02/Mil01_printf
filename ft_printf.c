/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudia <claudia@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:11:44 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/28 19:20:10 by claudia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

//Checks the letter after % to determine its output
static int	check_print(va_list *ap, char alpha)
{
	if (alpha == 'c')
		return (print_char((char)va_arg(*ap, int)));
	else if (alpha == 's')
		return (print_str(va_arg(*ap, const char *)));
	else if (alpha == 'i' || alpha == 'd')
		return (print_int(va_arg(*ap, int)));
	else if (alpha == 'x')
		return (print_nbase(va_arg(*ap, unsigned int), "0123456789abcdef"));
	else if (alpha == 'X')
		return (print_nbase(va_arg(*ap, unsigned int), "0123456789ABCDEF"));
	else if (alpha == 'u')
		return (print_nbase(va_arg(*ap, unsigned int), "0123456789"));
	else if (alpha == 'p')
		return (print_void(va_arg(*ap, void *)));
	else if (alpha == '%')
		return (print_char('%'));
	else
		return (0);
}

//Main function that iters through the given string and args
int	ft_printf(const char *toprint, ...)
{
	va_list	ap;
	int		i;
	int		total_bytes;

	if (!toprint)
		return (-1);
	i = 0;
	total_bytes = 0;
	va_start(ap, toprint);
	while (toprint[i] != '\0')
	{
		if (toprint[i] == '%' && toprint[i + 1])
		{
			total_bytes += check_print(&ap, toprint[i + 1]);
			i += 2;
		}
		else
		{
			total_bytes += print_char(toprint[i]);
			i++;
		}
	}
	va_end(ap);
	return (total_bytes);
}
