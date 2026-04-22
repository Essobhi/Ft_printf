/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oessobhi <oessobhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 14:53:18 by oessobhi          #+#    #+#             */
/*   Updated: 2025/12/13 19:59:03 by oessobhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long n, char *base)
{
	int	i;

	i = 0;
	if (n >= 16)
		i += ft_putnbr_base(n / 16, base);
	i += ft_putchar(base[n % 16]);
	return (i);
}

int	ft_putptr(void *p)
{
	int	i;

	if (!p)
		return (ft_putstr("0x0"));
	i = 0;
	i += ft_putstr("0x");
	i += ft_putnbr_base((unsigned long)p, "0123456789abcdef");
	return (i);
}
