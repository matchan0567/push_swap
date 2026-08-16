/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 20:49:17 by myazawa           #+#    #+#             */
/*   Updated: 2026/08/16 14:56:51 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_stack(t_stack **stack)
{
	t_stack	*tmp;

	if (!stack || !*stack)
		return ;
	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}

int	main(int argc, char **argv)
{
	t_stack	*a_stack;
	t_stack	*b_stack;
	t_stats	sts;
	int		start_index;

	if (argc < 2)
		return (0);
	ft_memset(&sts, 0, sizeof(t_stats));
	start_index = 1;
	if (ft_strcmp(argv[1], "--bench") == 0)
		start_index++;
	if (argv[start_index] && (ft_strcmp(argv[start_index], "--simple") == 0
			|| ft_strcmp(argv[start_index], "--medium") == 0
			|| ft_strcmp(argv[start_index], "--complex") == 0
			|| ft_strcmp(argv[start_index], "--adaptive") == 0))
		start_index++;
	check_repeat(argv, argc - start_index, start_index);
	a_stack = a(argv, start_index);
	b_stack = NULL;
	decide_index(a_stack);
	flag_search(argv, &a_stack, &b_stack, &sts);
	free_stack(&a_stack);
	free_stack(&b_stack);
	return (0);
}
