/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 20:50:41 by myazawa           #+#    #+#             */
/*   Updated: 2026/07/27 21:47:30 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **stack)
{
	t_stack	*fst;
	t_stack	*sec;
	t_stack	*trd;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	fst = *stack;
	sec = fst->next;
	trd = sec->next;
	*stack = sec;
	sec->prev = NULL;
	sec->next = fst;
	fst->prev = sec;
	fst->next = trd;
	if (trd)
		trd->prev = fst;
}

void	sa(t_stack **a)
{
	swap(a);
	ft_printf("sa\n");
}
