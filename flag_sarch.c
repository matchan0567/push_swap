/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag_sarch.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 19:04:53 by myazawa           #+#    #+#             */
/*   Updated: 2026/07/27 20:59:06 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	flag_sarch(char *argv)
{
	if (argv && argv[0])
	{
		if (ft_strcmp(argv, "--simple") == 0)
			return (true);
		if (ft_strcmp(argv, "--medium") == 0)
			return (true);
		if (ft_strcmp(argv, "--complex") == 0)
			return (true);
		if (ft_strcmp(argv, "--adaptive") == 0)
			return (true);
	}
	return (false);
}
