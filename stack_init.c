/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 20:46:29 by myazawa           #+#    #+#             */
/*   Updated: 2026/07/27 20:15:41 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_init(char **argv, int start)
{
	int		i;
	int		value;
	t_stack	*stack;
	t_stack	*new;

	i = start;
	while (argv[i])
	{
		value = ft_atoi(argv[i]);
		new = ft_lstnew(value, i - start);
		ft_lstadd_back(&stack, new);
		i++;
	}
}
