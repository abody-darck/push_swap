/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 20:52:25 by oattaiaa          #+#    #+#             */
/*   Updated: 2026/11/15 00:51:20 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate(t_list **a, char *c)
{
	t_list	*temp;
	t_list	*last;

	if (!a || !*a || !(*a)->next)
		return (0);
	temp = *a;
	*a = temp->next;
	last = ft_lstlast(*a);
	last->next = temp;
	temp->next = NULL;
	ft_printf("%s", c);
	return (1);
}
