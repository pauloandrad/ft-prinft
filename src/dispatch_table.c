/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_table.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:00:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/07/19 16:00:00 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include <stdarg.h>

int	dispatch_table(char specifier, va_list *args)
{
	static int	(*handlers[256])(va_list *args);
	static int	init;

	if (!init)
	{
		handlers[(unsigned char)'c'] = ft_handler_c;
		handlers[(unsigned char)'s'] = ft_handler_s;
		handlers[(unsigned char)'p'] = ft_handler_p;
		handlers[(unsigned char)'d'] = ft_handler_d;
		handlers[(unsigned char)'i'] = ft_handler_d;
		handlers[(unsigned char)'u'] = ft_handler_u;
		handlers[(unsigned char)'x'] = ft_handler_x;
		handlers[(unsigned char)'X'] = ft_handler_xup;
		handlers[(unsigned char)'%'] = ft_handler_percent;
		init = 1;
	}
	if (handlers[(unsigned char)specifier])
		return (handlers[(unsigned char)specifier](args));
	return (0);
}
