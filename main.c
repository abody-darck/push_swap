/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 00:20:17 by ael-gouc          #+#    #+#             */
/*   Updated: 2026/12/23 16:44:59 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	flags(char **av)
{
	int	c;
	int	i;

	c = 0;
	i = 1;
	while (av[i] && av[i][0] == '-' && av[i][1] == '-' && av[i][2])
	{
		if (!ft_strcmp(&av[i][2], "simple") && c == 0)
			c = 10;
		else if (!ft_strcmp(&av[i][2], "medium") && c == 0)
			c = 20;
		else if (!ft_strcmp(&av[i][2], "complex") && c == 0)
			c = 30;
		else if (!ft_strcmp(&av[i][2], "adaptive") && c == 0)
			c = 40;
		else if (!ft_strcmp(&av[i][2], "bench"))
			c += 0;
		else
		{
			c = -1;
			break ;
		}
		i++;
	}
	return (c);
}

static int	*decision(t_list **a, t_list **b, int c)
{
	int	*ben;

	ben = ft_calloc(11, sizeof(int));
	if (!ben)
		return (NULL);
	if (disorder(*a) == 0)
		return (ben);
	if (c == 10 || ft_lstsize(*a) <= 5)
		lowd(a, b, ben);
	else if (c == 20)
		md(a, b, ben);
	else if (c == 30)
		hd(a, b, ben);
	else if (c == 0 || c == 40)
		adp(a, b, ben);
	return (ben);
}

int	main(int ac, char **av)
{
	double	c[2];
	int		*ben;
	t_list	*a;
	t_list	*b;

	if (ac <= 1)
		return (0);
	a = NULL;
	b = NULL;
	c[0] = flags(av);
	if (fail(c[0], ac, av, &a))
		return (1);
	c[1] = disorder(a);
	ben = decision(&a, &b, c[0]);
	if (bench_flag(av))
		benchmark(ben, c[0], a, c[1]);
	ft_lstclear(&a, del);
	free(ben);
	return (0);
}
