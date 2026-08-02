/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handler_s.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:50:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/08/02 14:33:50 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	handler_s(va_list *args)
{
	char	*str;
	int		count;

	str = va_arg(*args, char *);
	if (!str)
		str = "(null)";
	count = ft_strlen(str);
	ft_putstr_fd(str, 1);
	return (count);
}
