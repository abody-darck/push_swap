/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oattaiaa <oattaiaa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 21:38:23 by oattaiaa          #+#    #+#             */
/*   Updated: 2026/11/12 21:48:53 by oattaiaa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_list *a)
{
	t_list	*i;
	t_list	*j;
	double	mistakes;
	double	pairs;

	mistakes = 0;
	pairs = 0;
	if (!a || !a->next)
		return (0.0);
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			pairs++;
			if (*(int *)i->content > *(int *)j->content)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (pairs == 0)
		return (0.0);
	return (mistakes / pairs);
}
