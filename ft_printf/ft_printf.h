/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myazawa <myazawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 20:24:39 by myazawa           #+#    #+#             */
/*   Updated: 2026/05/30 20:04:33 by myazawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_putnbr_base(unsigned long n, unsigned long base);
int		ft_putnbr_base_upper(unsigned int n, unsigned int base);
int		ft_putstr(char *s);
int		ft_printf(const char *format, ...);
int		ft_putchar(char c);
char	*ft_strcpy(char *dst, const char *src);
int		ft_putnbr(int n);
int		ft_putnbr_unsigned(unsigned int n);
int		ft_putpointer(void *ptr);
#endif
