/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   md.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 22:00:46 by oattaiaa          #+#    #+#             */
/*   Updated: 2026/12/23 16:12:34 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rank(int r, int n)
{
	int	i;

	i = n / 5;
	if (0 <= r && r < i)
		return (0);
	else if (i <= r && r < i * 2)
		return (1);
	else if (i * 2 <= r && r < i * 3)
		return (2);
	else if (i * 3 <= r && r < i * 4)
		return (3);
	else
		return (4);
}

static void	phase1(t_list **a, t_list **b, int *nr, int *ben)
{
	unsigned int	p;
	unsigned int	ro;
	unsigned int	i;

	i = nr[0] / 5;
	p = 0;
	ro = 0;
	while (p < i && *a)
	{
		if (rank(*(int *)(*a)->content, nr[0]) == nr[1])
		{
			ben[4] += push(a, b, "pb\n");
			p++;
			ro = 0;
		}
		else
		{
			ben[5] += rotate(a, "ra\n");
			ro++;
			if (ro >= ft_lstsize(*a))
				break ;
		}
	}
}

static void	phase2(t_list **a, t_list **b, int n, int *ben)
{
	t_list			*j;
	unsigned int	i;

	n = n - 1;
	while (*b)
	{
		i = 0;
		j = *b;
		while (j && *(int *)j->content != n)
		{
			j = j->next;
			i++;
		}
		while (*(int *)(*b)->content != n)
		{
			if (i > ft_lstsize(*b) / 2)
				ben[9] += rev_rotate(b, "rrb\n");
			else
				ben[6] += rotate(b, "rb\n");
		}
		ben[3] += push(b, a, "pa\n");
		n--;
	}
}

int	md(t_list **a, t_list **b, int *ben)
{
	int	nr[2];

	nr[0] = ft_lstsize(*a);
	nr[1] = 0;
	setrank(a);
	while (nr[1] < 5 && *a)
	{
		phase1(a, b, nr, ben);
		nr[1]++;
	}
	while (*a)
		ben[4] += push(a, b, "pb\n");
	phase2(a, b, nr[0], ben);
	return (1);
}
