/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   md2.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 00:44:58 by ael-gouc          #+#    #+#             */
/*   Updated: 2026/11/15 01:51:18 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_smaller(t_list *a, int v)
{
	int	r;

	r = 0;
	while (a)
	{
		if (*(int *)a->content < v)
			r++;
		a = a->next;
	}
	return (r);
}

int	setrank(t_list **a)
{
	t_list	*i;
	int		*rk;
	int		k;

	rk = malloc(sizeof(int) * ft_lstsize(*a));
	if (!rk)
		return (0);
	k = 0;
	i = *a;
	while (i)
	{
		rk[k++] = count_smaller(*a, *(int *)i->content);
		i = i->next;
	}
	k = 0;
	i = *a;
	while (i)
	{
		*(int *)i->content = rk[k++];
		i = i->next;
	}
	free(rk);
	return (1);
}
