/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ctrova <ctrova@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:11:44 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/21 16:51:09 by ctrova           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	case_xXu(unsigned int n, char *base)
{
	size_t	n_base;

	n_base = ft_strlen(base);
	if (n >= n_base)
		unsigned_putnbr_base(n / n_base, base);
	ft_putchar_fd(base[n % n_base], 1);
}

static void	unsigned_putlong_base(unsigned long n, char *base)
{
	size_t	n_base;

	n_base = ft_strlen(base);
	if (n >= n_base)
		unsigned_putlong_base(n / n_base, base);
	ft_putchar_fd(base[n % n_base], 1);
}

static void	print_void(void *ptr)
{
	unsigned long	*p;

	if (ptr == NULL)
	{
		ft_putstr_fd ("(nil)", 1);
	}
	p = (unsigned long *) ptr;
	ft_putstr_fd("0x", 1);
	unsigned_putlong_base(p, "0123456789abcdef");
}

static void	check_print(va_list *ap, char alpha)
{
	if (alpha == 'c')
		ft_putchr_fd((char)va_arg(*ap, int), 1);
	else if (alpha == 's')
		ft_putstr_fd(va_arg(*ap, const char *), 1);
	else if (alpha == 'i' || alpha == 'd')
		ft_putnbr_fd(va_arg(*ap, int), 1);
	else if (alpha == 'x')
		case_xXu(va_arg(*ap, unsigned int), "0123456789abcdef");
	else if (alpha == 'X')
		case_xXu(va_arg(*ap, unsigned int), "0123456789ABCDEF");
	else if (alpha == 'u')
		case_xXu(va_arg(*ap, unsigned int), "0123456789");
	else if (alpha == 'p')
		print_void(va_arg(*ap, void *));
	else if (alpha == '%')
		ft_putchar_fd('%', 1);
}

static int	print_str(const char **toprint, int pos)
{
	int	i;

	i = pos;
	while (toprint[i] != '%' && toprint[i] != '\0')
	{
		ft_putchar_fd(toprint[i], 1);
		i++;
	}
	return (i);
}

static int	check_arg(char alpha, va_list *ap)
{
	if (ft_strchr("cspdiuxX", alpha) || alpha == '%')
	{
		check_print(&ap, alpha);
		return (1);
	}
	return (0);
}

int	ft_printf(const char *toprint, ...)
{
	va_list	ap;
	int		i;
	int		count;
	int		extra_bytes;
	
	i = 0;
	count = 0;
	extra_bytes = 0;
	if (!toprint)
		return (0);
	va_start(ap, toprint);
	while (toprint[i] != '\0')
	{
		i = print_str(&toprint, i);
		if (toprint[i] == '%')
		{
			count++;
			if (check_arg(toprint[i + 1], &ap))
				i += 2;
			else
				i++;
		}
	}
	return (i - count + extra_bytes);
}
