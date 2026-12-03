/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:30:15 by toafonso          #+#    #+#             */
/*   Updated: 2026/12/03 16:30:36 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(va_list *ap, char c)
{
	if (c == 'c')
		return (pf_putchar(va_arg(*ap, int)));
	if (c == 's')
		return (pf_putstr(va_arg(*ap, char *)));
	if (c == 'd' || c == 'i')
		return (pf_putnbr(va_arg(*ap, int)));
	if (c == 'u')
		return (pf_putunbr(va_arg(*ap, unsigned int)));
	if (c == 'x' || c == 'X')
		return (pf_puthex(va_arg(*ap, unsigned int), c));
	if (c == 'p')
		return (pf_putptr(va_arg(*ap, void *)));
	if (c == '%')
		return (pf_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;
	int		i;

	va_start(ap, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
			count += ft_format(&ap, format[++i]);
		else
			count += pf_putchar(format[i]);
		i++;
	}
	va_end(ap);
	return (count);
}
