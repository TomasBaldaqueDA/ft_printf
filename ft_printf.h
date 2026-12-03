/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 10:40:18 by toafonso          #+#    #+#             */
/*   Updated: 2026/12/03 16:27:18 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	pf_putchar(char c);
int	pf_putstr(char *s);
int	pf_putbase(unsigned long n, char *base, unsigned long len);
int	pf_putnbr(int n);
int	pf_putunbr(unsigned int n);
int	pf_puthex(unsigned int n, char c);
int	pf_putptr(void *p);

#endif
