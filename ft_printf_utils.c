#include "ft_printf.h"

int	print_char(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}

int	print_str(const char *str)
{
	if (!str)
		str = "(null)";
	ft_putstr_fd((char *)str, 1);
	return ((int)ft_strlen(str));
}

int	print_nbase(unsigned long n, const char *base)
{
	size_t	n_base;
	int		count;

	n_base = ft_strlen(base);
	count = 0;
	if (n >= n_base)
		count = print_nbase(n / n_base, base);
	return (count + print_char(base[n % n_base]));
}

int	print_int(int n)
{
	int	count;

	if (n >= 0)
		return (print_nbase(n, "0123456789"));
	count = print_char('-');
	count += print_nbase(-(unsigned long)n, "0123456789");
	return (count);
}

int	print_void(void *ptr)
{
	if (ptr == NULL)
		return (print_str("(nil)"));
	print_str("0x");
	return (2 + print_nbase((unsigned long)ptr, "0123456789abcdef"));
}
