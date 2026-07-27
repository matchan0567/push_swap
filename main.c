/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 20:49:17 by myazawa           #+#    #+#             */
/*   Updated: 2026/07/27 21:03:59 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int	i;

	i = 1;
	if (argc < 2)
		return (0);
	if (flag_sarch(argv[1]) == true)
	{
		check_repeat(argv, argc, 2);
		stack_init(argv, 2);
	}
	else
	{
		check_repeat(argv, argc, 1);
		stack_init(argv, 1);
	}
	ft_printf("a");
	return (0);
}
