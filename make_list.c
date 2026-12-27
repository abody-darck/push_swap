/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   make_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:01:49 by ael-gouc          #+#    #+#             */
/*   Updated: 2026/12/23 16:27:47 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_valid_str(char **av)
{
	int	j;
	int	i;

	i = 1;
	if (av[i] && av[i][0] == '-' && av[i][1] == '-' && av[i][2])
		i++;
	if (av[i] && av[i][0] == '-' && av[i][1] == '-' && av[i][2])
		i++;
	while (av[i])
	{
		j = 0;
		if (av[i][j] == '\0')
			return (0);
		if ((av[i][0] == '+' || av[i][0] == '-') && av[i][1])
			j++;
		while (av[i][j])
		{
			if ('0' > av[i][j] || av[i][j] > '9')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	linker(int ac, char **av, t_list **a, int i)
{
	ssize_t	*j;
	t_list	*new;

	if (av[i] && av[i][0] == '-' && av[i][1] == '-' && av[i][2])
		i++;
	if (av[i] && av[i][0] == '-' && av[i][1] == '-' && av[i][2])
		i++;
	while (i < ac)
	{
		j = malloc(sizeof(ssize_t));
		if (!j)
			return (0);
		*j = ft_size_atoi(av[i]);
		new = ft_lstnew(j);
		if ((*j > 2147483647 || *j < -2147483648) || !new)
		{
			if (new)
				free(new);
			free(j);
			return (0);
		}
		ft_lstadd_back(a, new);
		i++;
	}
	return (1);
}

int	ft_ckeck_duplicate(t_list *a)
{
	t_list	*temp1;
	t_list	*temp2;

	temp1 = a;
	while (temp1)
	{
		temp2 = temp1->next;
		while (temp2)
		{
			if (*(ssize_t *)temp1->content == *(ssize_t *)temp2->content)
				return (0);
			temp2 = temp2->next;
		}
		temp1 = temp1->next;
	}
	return (1);
}

int	fail(int c, int ac, char **av, t_list **a)
{
	if (c == -1 || !check_valid_str(av) || !ft_strcmp(av[1], av[2]))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (!linker(ac, av, a, 1) || !ft_ckeck_duplicate(*a))
	{
		ft_lstclear(a, del);
		write(2, "Error\n", 6);
		return (1);
	}
	return (0);
}
