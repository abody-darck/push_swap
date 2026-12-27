/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hd.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 12:44:55 by ael-gouc          #+#    #+#             */
/*   Updated: 2026/12/23 16:10:54 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	indexing2(t_list **a, t_list *temp)
{
	int		cmp;
	int		count;
	t_list	*temp2;

	count = 0;
	temp2 = *a;
	cmp = *(int *)temp->content;
	while (temp2)
	{
		if (cmp > *(int *)temp2->content)
			count++;
		temp2 = temp2->next;
	}
	return (count);
}

static void	indexing1(t_list **a, int lent)
{
	int		i;
	int		*arr;
	t_list	*temp;

	i = 0;
	temp = *a;
	arr = malloc(sizeof(int) * lent);
	if (!arr)
		return ;
	while (temp)
	{
		arr[i] = indexing2(a, temp);
		temp = temp->next;
		i++;
	}
	temp = *a;
	i = 0;
	while (temp)
	{
		*(int *)temp->content = arr[i];
		temp = temp->next;
		i++;
	}
	free(arr);
}

static int	max_biting(unsigned int max_num)
{
	int	max_bit;

	if (!max_num)
		return (1);
	max_bit = 0;
	while (max_num)
	{
		max_num = max_num / 2;
		max_bit++;
	}
	return (max_bit);
}

static void	push_rot_a(t_list **a, t_list **b, int curr_bit, int *ben)
{
	unsigned int	num;
	unsigned int	i;
	unsigned int	lent;

	i = 0;
	lent = ft_lstsize(*a);
	while (i < lent)
	{
		num = *(int *)(*a)->content;
		if ((num >> (curr_bit) & 1))
			ben[6] += rotate(a, "ra\n");
		else
			ben[4] += push(a, b, "pb\n");
		i++;
	}
}

int	hd(t_list **a, t_list **b, int *ben)
{
	int				max_bit;
	int				curr_bit;
	unsigned int	lent;

	if (!a || !*(a))
		return (0);
	lent = ft_lstsize(*a);
	indexing1(a, lent);
	max_bit = max_biting(lent - 1);
	curr_bit = max_bit;
	while (curr_bit > 0)
	{
		push_rot_a(a, b, (max_bit - curr_bit), ben);
		while (*b)
			ben[3] += push(b, a, "pa\n");
		curr_bit--;
	}
	return (1);
}
