/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lowd.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 12:41:50 by ael-gouc          #+#    #+#             */
/*   Updated: 2026/12/23 16:10:40 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned int	compare(t_list *a)
{
	int				cmp;
	unsigned int	count;
	t_list			*temp;

	cmp = *(int *)(a)->content;
	temp = a;
	while (temp)
	{
		if (cmp > *(int *)temp->content)
			cmp = *(int *)temp->content;
		temp = temp->next;
	}
	temp = a;
	count = 0;
	while (temp)
	{
		if (cmp == *(int *)temp->content)
			return (count);
		temp = temp->next;
		count++;
	}
	return (0);
}

static void	swap_it(t_list **a, t_list **b, unsigned int count, int *ben)
{
	unsigned int	total_size;
	int				count2;

	total_size = ft_lstsize(*a);
	if (count <= total_size / 2)
	{
		while (count > 0)
		{
			ben[5] += rotate(a, "ra\n");
			count--;
		}
	}
	else
	{
		count2 = total_size - count;
		while (count2 > 0)
		{
			ben[8] += rev_rotate(a, "rra\n");
			count2--;
		}
	}
	ben[4] += push(a, b, "pb\n");
}

int	lowd(t_list **a, t_list **b, int *ben)
{
	unsigned int	count;

	if (!a || !*(a))
		return (0);
	while (ft_lstsize(*a) > 2)
	{
		count = compare(*a);
		swap_it(a, b, count, ben);
	}
	if (*(int *)(*a)->content > *(int *)(*a)->next->content)
		ben[0] += swap(a, "sa\n");
	while (*b)
		ben[3] += push(b, a, "pa\n");
	return (1);
}
