/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_nbrs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:46:34 by toafonso          #+#    #+#             */
/*   Updated: 2026/12/03 16:29:52 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	pf_putbase(unsigned long n, char *base, unsigned long len)
{
	int	count;

	count = 0;
	if (n >= len)
		count += pf_putbase(n / len, base, len);
	count += pf_putchar(base[n % len]);
	return (count);
}

int	pf_putnbr(int n)
{
	long	nb;
	int		count;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		count += pf_putchar('-');
		nb = -nb;
	}
	return (count + pf_putbase(nb, "0123456789", 10));
}

int	pf_putunbr(unsigned int n)
{
	return (pf_putbase(n, "0123456789", 10));
}

int	pf_puthex(unsigned int n, char c)
{
	if (c == 'X')
		return (pf_putbase(n, "0123456789ABCDEF", 16));
	return (pf_putbase(n, "0123456789abcdef", 16));
}

int	pf_putptr(void *p)
{
	if (!p)
		return (pf_putstr("(nil)"));
	pf_putstr("0x");
	return (2 + pf_putbase((unsigned long) p, "0123456789abcdef", 16));
}
