/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 12:43:26 by ael-gouc          #+#    #+#             */
/*   Updated: 2026/11/13 12:43:29 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rev_rotate(t_list **a, char *c)
{
	t_list	*temp;
	t_list	*last;

	if (!a || !*a || !(*a)->next)
		return (0);
	last = ft_lstlast(*a);
	temp = *a;
	while (temp->next != last)
		temp = temp->next;
	temp->next = NULL;
	last->next = *a;
	*a = last;
	ft_printf("%s", c);
	return (1);
}
