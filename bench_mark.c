/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_mark.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 15:02:11 by ael-gouc          #+#    #+#             */
/*   Updated: 2026/12/24 15:02:12 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	benchmark2(int *ben, int fd)
{
	ft_putstr_fd("[bench] sa: ", fd);
	ft_putnbr_fd(ben[0], fd);
	ft_putstr_fd(" [bench] sb: ", fd);
	ft_putnbr_fd(ben[1], fd);
	ft_putstr_fd(" [bench] ss: ", fd);
	ft_putnbr_fd(ben[2], fd);
	ft_putstr_fd(" [bench] pa: ", fd);
	ft_putnbr_fd(ben[3], fd);
	ft_putstr_fd(" [bench] pb: ", fd);
	ft_putnbr_fd(ben[4], fd);
	ft_putstr_fd("\n", fd);
	ft_putstr_fd("[bench] ra: ", fd);
	ft_putnbr_fd(ben[5], fd);
	ft_putstr_fd(" [bench] rb: ", fd);
	ft_putnbr_fd(ben[6], fd);
	ft_putstr_fd(" [bench] rr: ", fd);
	ft_putnbr_fd(ben[7], fd);
	ft_putstr_fd(" [bench] rra: ", fd);
	ft_putnbr_fd(ben[8], fd);
	ft_putstr_fd(" [bench] rrb: ", fd);
	ft_putnbr_fd(ben[9], fd);
	ft_putstr_fd(" [bench] rrr: ", fd);
	ft_putnbr_fd(ben[10], fd);
	ft_putstr_fd("\n", fd);
}

static void	dis_cal(double d, int fd)
{
	int		num;

	d *= 100;
	num = (int)d;
	ft_putstr_fd("[bench] disorder: ", fd);
	ft_putnbr_fd(num, fd);
	ft_putstr_fd(".", fd);
	d = d - num;
	d *= 100;
	num = (int)d;
	ft_putnbr_fd(num, fd);
	ft_putstr_fd("%\n", fd);
}

static void	strategy(t_list *a, int c, double d, int fd)
{
	if (c == 10 || ft_lstsize(a) <= 5)
		ft_putstr_fd("Simple / O(n^2)\n", fd);
	else if (c == 20)
		ft_putstr_fd("Medium / O(n√n)\n", fd);
	else if (c == 30)
		ft_putstr_fd("Complex / O(n log n)\n", fd);
	else if (c == 0 || c == 40)
	{
		ft_putstr_fd("Adaptive / ", fd);
		if (d < 0.2)
			ft_putstr_fd("O(n^2)\n", fd);
		else if (d >= 0.2 && d < 0.5)
			ft_putstr_fd("O(n√n)\n", fd);
		else if (d >= 0.5)
			ft_putstr_fd("O(n log n)\n", fd);
	}
}

void	benchmark(int *ben, int c, t_list *a, double d)
{
	if (!ben)
		return ;
	dis_cal(d, 2);
	ft_putstr_fd("[bench] strategy: ", 2);
	strategy(a, c, d, 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd((ben[0] + ben[1] + ben[2] + ben[3] + ben[4] + ben[5]
			+ ben[6] + ben[7] + ben[8] + ben[9] + ben[10]), 2);
	ft_putstr_fd(" \n", 2);
	benchmark2(ben, 2);
}

int	bench_flag(char **av)
{
	int	i;

	i = 1;
	while (av[i] && av[i][0] == '-' && av[i][1] == '-' && av[i][2])
	{
		if (!ft_strcmp(&av[i][2], "bench"))
			return (1);
		i++;
	}
	return (0);
}
