/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 22:17:11 by myazawa           #+#    #+#             */
/*   Updated: 2026/07/27 21:03:30 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	atoi_error_for_int(uint64_t nb, int sign)
{
	if (sign == 1 && nb > 2147483647)
	{
		ft_printf(ERROR_MS);
		exit(1);
	}
	if (sign == -1 && nb > 2147483648)
	{
		ft_printf(ERROR_MS);
		exit(1);
	}
}

static void	atoi_error_for_str(char *nptr, int index)
{
	if (!(nptr[index] >= '0' && nptr[index] <= '9'))
	{
		ft_printf(ERROR_MS);
		exit(1);
	}
	// if (nptr[index] == '0' && nptr[index + 1] != '\0')
	// {
	// 	ft_printf(ERROR_MS);
	// 	exit(1);
	// }
}

static void	atoi_error_end(char *nptr, int index)
{
	if (nptr[index] != '\0')
	{
		ft_printf(ERROR_MS);
		exit(1);
	}
}

int	ft_atoi(char *nptr)
{
	int			i;
	int			sign;
	uint64_t	nb;

	i = 0;
	sign = 1;
	nb = 0;
	while ((nptr[i] >= '\t' && nptr[i] <= '\r') || nptr[i] == ' ')
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
	atoi_error_for_str(nptr, i);
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		nb = nb * 10 + (nptr[i] - '0');
		atoi_error_for_int(nb, sign);
		i++;
	}
	atoi_error_end(nptr, i);
	return ((int)nb * sign);
}
