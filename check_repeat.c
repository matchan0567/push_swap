/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_repeat.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 19:39:55 by myazawa           #+#    #+#             */
/*   Updated: 2026/08/09 19:54:35 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*make_seq(char **argv, int argc, int start)
{
	int	*seq;
	int	i;
	int	n;

	i = start;
	seq = malloc(sizeof(int) * (size_t)argc);
	if (!seq)
	{
		ft_printf(2, ERROR_MS);
		exit(1);
	}
	while (argv[i])
	{
		n = ft_atoi(argv[i]);
		seq[i - start] = n;
		i++;
	}
	return (seq);
}

void	check_repeat(char **argv, int size, int start)
{
	int	i;
	int	j;
	int	*seq;

	seq = make_seq(argv, size, start);
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (seq[i] == seq[j])
			{
				ft_printf(2, ERROR_MS);
				exit(1);
			}
			j++;
		}
		i++;
	}
	free(seq);
}
