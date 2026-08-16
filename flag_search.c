/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag_search.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 19:04:53 by myazawa           #+#    #+#             */
/*   Updated: 2026/08/16 15:29:45 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	do_bench(char *argv, t_stack **a, t_stack **b, t_stats *sts)
{
	if (ft_strcmp(argv, "--simple") == 0)
		selection_sort(a, b, sts);
	else if (ft_strcmp(argv, "--medium") == 0)
		chunk_sort(a, b, sts);
	else if (ft_strcmp(argv, "--complex") == 0)
		radix_sort(a, b, sts);
	else if (ft_strcmp(argv, "--adaptive") == 0)
		adaptive_sort(a, b, sts);
	else if (ft_lstsize(*a) == 3)
		mini_3(a, sts);
	else if (ft_lstsize(*a) == 5)
		mini_5(a, b, sts);
	else
		adaptive_sort(a, b, sts);
}

static const char	*strategy_label(char *flag, double dis)
{
	if (ft_strcmp(flag, "--simple") == 0)
		return ("Simple / O(n^2)");
	if (ft_strcmp(flag, "--medium") == 0)
		return ("Medium / O(n sqrt n)");
	if (ft_strcmp(flag, "--complex") == 0)
		return ("Complex / O(n log n)");
	if (dis < 0.2)
		return ("Adaptive / O(n^2)");
	if (dis < 0.5)
		return ("Adaptive / O(n sqrt n)");
	return ("Adaptive / O(n log n)");
}

void	flag_search(char **argv, t_stack **a, t_stack **b, t_stats *sts)
{
	int			i;
	const char	*strategy_name;
	double		dis;

	i = 1;
	sts->bench_enabled = false;
	if (!argv || !argv[1])
		return ;
	if (ft_strcmp(argv[1], "--bench") == 0)
	{
		sts->bench_enabled = true;
		i++;
	}
	if (!argv[i])
		return ;
	dis = disorder(*a, ft_lstsize(*a));
	strategy_name = strategy_label(argv[i], dis);
	if (dis != 0.0)
		do_bench(argv[i], a, b, sts);
	print_bench(sts, dis, strategy_name);
}
