/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 20:33:45 by myazawa           #+#    #+#             */
/*   Updated: 2026/06/10 19:46:52 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	execute(va_list *args, char c)
{
	int	count;

	count = 0;
	if (c == 'd')
		count += ft_putnbr(va_arg(*args, int));
	if (c == 'c')
		count += ft_putchar(va_arg(*args, int));
	if (c == 's')
		count += ft_putstr(va_arg(*args, char *));
	if (c == 'p')
		count += ft_putpointer(va_arg(*args, void *));
	if (c == 'i')
		count += ft_putnbr(va_arg(*args, int));
	if (c == 'u')
		count += ft_putnbr_unsigned(va_arg(*args, unsigned int));
	if (c == 'x')
		count += ft_putnbr_base(va_arg(*args, unsigned int), 16);
	if (c == 'X')
		count += ft_putnbr_base_upper(va_arg(*args, unsigned int), 16);
	if (c == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i + 1] && format[i] == '%')
		{
			count += execute(&args, format[i + 1]);
			i++;
		}
		else
			count += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (count);
}
