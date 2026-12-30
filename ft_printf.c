/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asatar <asatar@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 13:23:37 by asatar            #+#    #+#             */
/*   Updated: 2026/12/30 20:23:43 by asatar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_convert(char letter, va_list *ap)
{
	char	c;
	
	if (letter == 'c')
	{
		c = va_arg(*ap, int);
		return (write(1, &c, 1));
	}
	if (letter == 's')
		return (ft_print_str(va_arg(*ap, char *)))
	if (letter == 'd' || letter == 'i')
		return (ft_print_nbr(va_arg(*ap, int)));
	if (letter == 'u')
		return (ft_print_unsigned(va_arg(*ap, unsigned int)));
	if (letter == '%')
		return (write(1, &c, 1));
	return (-1);
}

int	ft_analize(const char *format,va_list *ap)
{
	int	i;
	int	written;
	int	count;

	i = 0;
	while (format[i])
	{
		if (format[i] == %)
		{
			i++;
			written = ft_convert(format[i], ap);
		}
		else
			written = write(1, &format[i], 1);
		if (written == -1)
			return (-1);
		count += written;
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int	count;

	if (!format)
		return (-1);
	va_start(ap, format);
	count = ft_analize(&format, &ap);
	va_end(ap);
	return (count);
}