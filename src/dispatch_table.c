/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_table.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:00:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/08/02 16:34:27 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	dispatch_table(char specifier, va_list *args)
{
	static int	(*handlers[256])(va_list *args);
	static int	init;

	if (!init)
	{
		handlers[(unsigned char) 'c'] = handler_c;
		handlers[(unsigned char) 's'] = handler_s;
		handlers[(unsigned char) 'p'] = handler_p;
		handlers[(unsigned char) 'd'] = handler_d;
		handlers[(unsigned char) 'i'] = handler_d;
		handlers[(unsigned char) 'u'] = handler_u;
		handlers[(unsigned char) 'x'] = handler_x;
		handlers[(unsigned char) 'X'] = handler_xup;
		handlers[(unsigned char) '%'] = handler_percent;
		init = 1;
	}
	if (handlers[(unsigned char)specifier])
		return (handlers[(unsigned char)specifier](args));
	return (0);
}
