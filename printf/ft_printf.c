/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kafitous <kafitous@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 09:48:24 by kafitous          #+#    #+#             */
/*   Updated: 2026/06/02 13:01:49 by kafitous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	ft_hanble_formm(char specifier, va_list *args)
{
	int	count;

	count = 0;
	if (specifier == 'c')
		count += ft_putchar(va_arg(*args, int));
	else if (specifier == 's')
		count += ft_putstr(va_arg(*args, char *));
	else if (specifier == 'p')
		count += ft_putptr(va_arg(*args, unsigned long long));
	else if (specifier == 'd' || specifier == 'i')
		count += ft_putnbr_base(va_arg(*args, int), "0123456789");
	else if (specifier == 'u')
		count += ft_putnbr_base_unsigned(va_arg
				(*args, unsigned int), "0123456789");
	else if (specifier == 'x')
		count += ft_putnbr_base_unsigned(va_arg
				(*args, unsigned int), "0123456789abcdef");
	else if (specifier == 'X')
		count += ft_putnbr_base_unsigned(va_arg
				(*args, unsigned int), "0123456789ABCDEF");
	else if (specifier == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *format, ...)

{
	va_list	args;
	int		i;
	int		count;

	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i])
				count += ft_hanble_formm (format[i], &args);
		}
		else
			count += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (count);
}
/*
#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>
int main (void)
{
int     n;
n = 42;

ft_printf("----ft_printf----\n");
ft_printf("char		:%c\n", 'A');
ft_printf("string		:%s\n", "Hello");
ft_printf("null str		:%s\n", (char *)0);
ft_printf("int		:%d\n", -42);
ft_printf("uint		:%u\n", 4294967295U);
ft_printf("hex low		:%x\n", 255);
ft_printf("hex up		:%X\n", 255);
ft_printf("pointer		:%p\n", &n);
ft_printf("percenT		:%%\n");
ft_printf("INT_MIN		:%d\n", INT_MIN);
ft_printf("INT_MAX		:%d\n", INT_MAX);

printf("\n----printf----\n");
printf("char		:%c\n", 'A');
printf("string		:%s\n", "Hello");
printf("null str		:%s\n", (char *)0);
printf("int		:%d\n", -42);
printf("uint		:%u\n", 4294967285U);
printf("hex low		:%x\n", 255);
printf("hex up		:%X\n", 255);
printf("pointer		:%p\n", &n);
printf("percent		:%%\n");
printf("INT_MIN		:%d\n", INT_MIN);
printf("INT_MAX		:%d\n", INT_MAX);

return (0);
}
*/
