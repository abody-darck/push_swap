/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adp.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 19:50:08 by oattaiaa          #+#    #+#             */
/*   Updated: 2026/12/23 16:11:36 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adp(t_list **a, t_list **b, int *ben)
{
	double	d;

	d = disorder(*a);
	if (d < 0.2)
		lowd(a, b, ben);
	else if (d >= 0.2 && d < 0.5)
		md(a, b, ben);
	else if (d >= 0.5)
		hd(a, b, ben);
}
