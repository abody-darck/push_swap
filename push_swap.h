/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 19:50:35 by oattaiaa          #+#    #+#             */
/*   Updated: 2026/12/23 16:26:35 by ael-gouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;

}				t_list;

unsigned int	ft_lstsize(t_list *lst);
double			disorder(t_list *a);
t_list			*ft_lstnew(void *content);
t_list			*ft_lstlast(t_list *lst);
void			*ft_calloc(size_t nmemb, size_t size);
void			del(void *content);
void			ft_lstclear(t_list **lst, void (*del)(void*));
void			ft_lstadd_back(t_list **lst, t_list *new);
void			ft_lstadd_front(t_list **lst, t_list *new);
void			adp(t_list **a, t_list **b, int *ben);
void			benchmark(int *ben, int c, t_list *a, double d);
void			ft_putnbr_fd(int n, int fd);
void			ft_putstr_fd(char *s, int fd);
long			ft_size_atoi(char *nptr);

int				rotate(t_list **a, char *c);
int				swap(t_list **a, char *c);
int				push(t_list **a, t_list **b, char *c);
int				rev_rotate(t_list **a, char *c);
int				hd(t_list **a, t_list **b, int *ben);
int				md(t_list **a, t_list **b, int *ben);
int				lowd(t_list **a, t_list **b, int *ben);
int				setrank(t_list **a);
int				ft_strcmp(const char *s1, const char *s2);
int				linker(int ac, char **av, t_list **a, int i);
int				ft_ckeck_duplicate(t_list *a);
int				check_valid_str(char **av);
int				fail(int c, int ac, char **av, t_list **a);
int				bench_flag(char **av);

int				ft_printf(const char *f, ...);
int				ft_putchar(char c);
int				ft_putstr(char *s);
int				ft_putnbr(int n);
int				ft_putnbr_base(unsigned long n, char *base);
int				ft_putnbr_basep(unsigned long n, char *base);
int				ft_putnbr_unsigned(unsigned int n);

#endif
