/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudia <claudia@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:11:44 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/26 19:09:34 by claudia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_char(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}

static int	print_str(const char *str)
{
	if (!str)
		str = "(null)";
	ft_putstr_fd((char *)str, 1);
	return ((int)ft_strlen(str));
}

static int	print_nbase(unsigned long n, const char *base)
{
	size_t	n_base;
	int		count;

	n_base = ft_strlen(base);
	count = 0;
	if (n >= n_base)
		count = print_nbase(n / n_base, base);
	return (count + print_char(base[n % n_base]));
}

static int	print_int(int n)
{
	int	count;

	if (n >= 0)
		return (print_nbase(n, "0123456789"));
	count = print_char('-');
	count += print_nbase(-(unsigned long)n, "0123456789");
	return (count);
}

static int	print_void(void *ptr)
{
	if (ptr == NULL)
		return (print_str("(nil)"));
	print_str("0x");
	return (2 + print_nbase((unsigned long)ptr, "0123456789abcdef"));
}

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
