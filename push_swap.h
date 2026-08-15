/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yudakane <yudakane@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 18:44:28 by myazawa           #+#    #+#             */
/*   Updated: 2026/08/08 20:01:27 by yudakane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "ft_printf/ft_printf.h"
# include <stdbool.h>
# include <stdint.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# define ERROR_MS "Error\n"

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;
typedef struct s_stats
{
	bool			bench_enabled;
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				total;
}					t_stats;
int					ft_atoi(char *nptr);
void				*ft_memset(void *s, int c, size_t n);
void				check_repeat(char **argv, int size, int start);
void				flag_search(char **argv, t_stack **a, t_stack **b,
						t_stats *sts);
void				ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack				*ft_lstnew(int content, int i);
int					ft_strcmp(const char *s1, const char *s2);
t_stack				*a(char **argv, int n);
void				ft_lstadd_front(t_stack **lst, t_stack *new);
void				sa(t_stack **a, t_stats *sts);
void				sb(t_stack **b, t_stats *sts);
void				ss(t_stack **a, t_stack **b, t_stats *sts);
void				pb(t_stack **a, t_stack **b, t_stats *sts);
void				pa(t_stack **a, t_stack **b, t_stats *sts);
t_stack				*ft_lstlast(t_stack *lst);
void				ra(t_stack **a, t_stats *sts);
void				rb(t_stack **b, t_stats *sts);
void				rr(t_stack **a, t_stack **b, t_stats *sts);
void				rra(t_stack **a, t_stats *sts);
void				rrb(t_stack **b, t_stats *sts);
void				rrr(t_stack **a, t_stack **b, t_stats *sts);
int					ft_lstsize(t_stack *lst);
void				decide_index(t_stack *a);
int					ft_sqrt(int nb);
void				selection_sort(t_stack **a, t_stack **b, t_stats *sts);
void				chunk_sort(t_stack **a, t_stack **b, t_stats *sts);
void				radix_sort(t_stack **a, t_stack **b, t_stats *sts);
void				print_bench(t_stats *sts, double dis, const char *strategy);
double				disorder(t_stack *a, int size);
void				adaptive_sort(t_stack **a, t_stack **b, t_stats *sts);
void				mini_3(t_stack **a, t_stats *sts);
void				mini_5(t_stack **a, t_stack **b, t_stats *sts);
#endif
