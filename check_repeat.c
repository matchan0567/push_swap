/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_repeat.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 19:39:55 by myazawa           #+#    #+#             */
/*   Updated: 2026/08/16 15:25:18 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	validate_seq(char **argv, int start)
{
	int	i;

	i = start;
	while (argv[i])
	{
		ft_atoi(argv[i]);
		i++;
	}
}

static int	*make_seq(char **argv, int argc, int start)
{
	int	*seq;
	int	i;

	validate_seq(argv, start);
	i = start;
	seq = malloc(sizeof(int) * (size_t)argc);
	if (!seq)
	{
		ft_printf(2, ERROR_MS);
		exit(1);
	}
	while (argv[i])
	{
		seq[i - start] = ft_atoi(argv[i]);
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
				free(seq);
				ft_printf(2, ERROR_MS);
				exit(1);
			}
			j++;
		}
		i++;
	}
	free(seq);
}
