/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_util.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 20:09:35 by oattaiaa          #+#    #+#             */
/*   Updated: 2026/11/14 01:42:39 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *s)
{
	int	i;

	if (!s)
	{
		write(1, "(null)", 6);
		return (6);
	}
	i = 0;
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbr(int n)
{
	int	i;

	i = 0;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		i += 11;
		return (i);
	}
	if (n == 0)
	{
		write(1, "0", 1);
		i++;
		return (i);
	}
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
		i++;
	}
	if (n >= 10)
		i += ft_putnbr(n / 10);
	i += ft_putchar('0' + (n % 10));
	return (i);
}

int	ft_putnbr_basep(unsigned long n, char *base)
{
	int	i;

	if (!n)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	i = 0;
	if (i == 0)
	{
		write(1, "0x", 2);
		i += 2;
	}
	if (n >= 16)
		i += ft_putnbr_base(n / 16, base);
	i += ft_putchar(base[n % 16]);
	return (i);
}

int	ft_putnbr_unsigned(unsigned int n)
{
	int	i;

	i = 0;
	if (n >= 10)
		i += ft_putnbr(n / 10);
	i += ft_putchar('0' + (n % 10));
	return (i);
}
