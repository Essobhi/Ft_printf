/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oessobhi <oessobhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 14:57:05 by oessobhi          #+#    #+#             */
/*   Updated: 2025/12/21 17:09:17 by oessobhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_type_and_print(char c, va_list list)
{
	int	len;

	len = 0;
	if (c == 'c')
		len += ft_putchar(va_arg(list, int));
	else if (c == 's')
		len += ft_putstr(va_arg(list, char *));
	else if (c == 'p')
		len += ft_putptr(va_arg(list, void *));
	else if (c == 'i' || c == 'd')
		len += ft_putnbr(va_arg(list, int));
	else if (c == 'u')
		len += ft_putnbr_unsigned(va_arg(list, unsigned int));
	else if (c == 'x')
		len += ft_putnbr_base(va_arg(list, unsigned int), "0123456789abcdef");
	else if (c == 'X')
		len += ft_putnbr_base(va_arg(list, unsigned int), "0123456789ABCDEF");
	else 
		len += ft_putchar(c);
	return (len);
}

int	ft_printf(const char *format, ...)
{
	va_list	list;
	int		len;
	int		i;

	va_start(list, format);
	len = 0;
	i = 0;
	if (write(1, "", 0) == -1)
		return (-1);
	while (format[i])
	{
		if (format[i] == '%' && !format[i + 1])
			break ;
		if (format[i] == '%' && format[i + 1])
		{
			len += check_type_and_print(format[i + 1], list);
			i++;
		}
		else
			len += ft_putchar(format[i]);
		i++;
	}
	va_end(list);
	return (len);
}
