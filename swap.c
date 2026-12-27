/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 20:15:55 by oattaiaa          #+#    #+#             */
/*   Updated: 2026/11/15 00:52:26 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap(t_list **a, char *c)
{
	t_list	*temp;
	t_list	*tmp;

	if (!a || !*a || !(*a)->next)
		return (0);
	temp = *a;
	temp = temp->next;
	tmp = *a;
	(*a)->next = temp->next;
	*a = temp;
	(*a)->next = tmp;
	ft_printf("%s", c);
	return (1);
}
