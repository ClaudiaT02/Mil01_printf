/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudia <claudia@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:11:44 by ctrova            #+#    #+#             */
/*   Updated: 2026/12/21 23:52:42 by claudia          ###   ########.fr       */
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

static int	s_type(const char *str)
{
	if (!str)
	{
		ft_putstr_fd("(nil)", 1);
		return (0);
	}
	ft_putstr_fd(str, 1);
	return (ft_strlen(str));
}

static int	check_print(va_list *ap, char alpha)
{
	if (alpha == 'c')
	{
		ft_putchr_fd((char)va_arg(*ap, int), 1);
		return (1);
	}
	else if (alpha == 's')
		return (s_type(va_arg(*ap, const char *)));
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
	{
		ft_putchar_fd('%', 1);
		return (1);
	}
}

static int	print_str(const char *toprint)
{
	int	i;

	i = 0;
	while (toprint[i] != '%' && toprint[i] != '\0')
	{
		ft_putchar_fd(toprint[i], 1);
		i++;
	}
	return (i);
}

static int	check_arg(char *var, va_list *ap)
{
	int	i;

	i = 0;
	if (var[i] == '%')
	{
		if (ft_strchr("cspdiuxX", var[i + 1]) || var[i + 1] == '%')
		{
			return (check_print(&ap, alpha));
		}
	}
	return (0);
}

int	ft_printf(const char *toprint, ...)
{
	va_list	ap;
	int		i;
	int		total_bytes;
	int		len;
	
	i = 0;
	total_bytes = 0;
	if (!toprint)
		return (0);
	va_start(ap, toprint);
	while (toprint[i] != '\0')
	{
		len = print_str(&toprint[i]);
		i += len;
		total_bytes += len;
		len = check_arg(&toprint[i], &ap);
		if (len > 0)
		{
			i += 2;
			total_bytes += len;
		}
		else
			i++;
	}
	va_end(ap);
	return (total_bytes);
}
