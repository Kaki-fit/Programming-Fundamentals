/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base_unsigned.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kafitous <kafitous@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 08:28:29 by kafitous          #+#    #+#             */
/*   Updated: 2026/05/07 12:01:11 by kafitous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr_base_unsigned(unsigned long long nbr, char *base)
{
	int	base_len;
	int	count;

	base_len = 0;
	count = 0;
	while (base[base_len])
		base_len++;
	if (nbr >= (unsigned long long)base_len)
		count += ft_putnbr_base_unsigned(nbr / base_len, base);
	count += ft_putchar(base[nbr % base_len]);
	return (count);
}
