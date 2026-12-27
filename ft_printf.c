/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 17:54:51 by oattaiaa          #+#    #+#             */
/*   Updated: 2026/11/14 01:42:14 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdarg.h>

int	ft_putnbr_base(unsigned long n, char *base)
{
	int	i;

	i = 0;
	if (n >= 16)
		i += ft_putnbr_base(n / 16, base);
	i += ft_putchar(base[n % 16]);
	return (i);
}

static int	arg(char a, va_list ap, int i)
{
	if (a == 'c')
		i += ft_putchar(va_arg(ap, int));
	else if (a == 's')
		i += ft_putstr(va_arg(ap, char *));
	else if (a == 'p')
	{
		i += ft_putnbr_basep((unsigned long)va_arg(ap, void *),
				"0123456789abcdef");
	}
	else if (a == 'd' || a == 'i')
		i += ft_putnbr(va_arg(ap, int));
	else if (a == 'u')
		i += ft_putnbr_unsigned(va_arg(ap, unsigned int));
	else if (a == 'x')
		i += ft_putnbr_base(va_arg(ap, unsigned int), "0123456789abcdef");
	else if (a == 'X')
		i += ft_putnbr_base(va_arg(ap, unsigned int), "0123456789ABCDEF");
	else if (a == '%')
		i += ft_putchar('%');
	return (i);
}

int	ft_printf(const char *f, ...)
{
	int		i;
	va_list	ap;
	int		count;

	count = 0;
	i = 0;
	va_start(ap, f);
	while (f[i])
	{
		if (f[i] != '%')
		{
			ft_putchar(f[i]);
			count++;
		}
		else if (f[i] == '%')
		{
			i++;
			count = arg(f[i], ap, count);
		}
		i++;
	}
	va_end(ap);
	return (count);
}
