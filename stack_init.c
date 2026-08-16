/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 20:46:29 by myazawa           #+#    #+#             */
/*   Updated: 2026/08/16 15:20:54 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*a(char **argv, int start)
{
	int		i;
	int		value;
	t_stack	*stack;
	t_stack	*new;

	stack = NULL;
	i = start;
	while (argv[i])
	{
		value = ft_atoi(argv[i]);
		new = ft_lstnew(value, i - start);
		if (!new)
		{
			free(new);
			ft_printf(2, ERROR_MS);
			exit(1);
		}
		ft_lstadd_back(&stack, new);
		i++;
	}
	return (stack);
}

static int	*stack_to_ary(t_stack *a)
{
	int	*ary;
	int	i;

	i = 0;
	ary = malloc(sizeof(int) * ft_lstsize(a));
	if (!ary)
	{
		free(ary);
		ft_printf(2, ERROR_MS);
		exit(1);
	}
	while (a)
	{
		ary[i] = a->value;
		a = a->next;
		i++;
	}
	return (ary);
}

static int	*sort_ary(t_stack *a)
{
	int	*ary;
	int	size;
	int	tmp;
	int	i;
	int	j;

	ary = stack_to_ary(a);
	size = ft_lstsize(a);
	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - 1)
		{
			if (ary[j] > ary[j + 1])
			{
				tmp = ary[j];
				ary[j] = ary[j + 1];
				ary[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
	return (ary);
}

void	decide_index(t_stack *a)
{
	int	*ary;
	int	size;
	int	i;

	ary = sort_ary(a);
	size = ft_lstsize(a);
	while (a)
	{
		i = 0;
		while (i < size)
		{
			if (a->value == ary[i])
			{
				a->index = i;
				break ;
			}
			i++;
		}
		a = a->next;
	}
	free(ary);
}
