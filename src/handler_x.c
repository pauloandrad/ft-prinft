/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handler_x.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:54:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/08/02 14:33:57 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	handler_x(va_list *args)
{
	unsigned int	num;
	char			*str;
	int				count;

	num = va_arg(*args, unsigned int);
	str = ft_utoa_base(num, 16, "0123456789abcdef");
	if (!str)
		return (0);
	count = ft_strlen(str);
	ft_putstr_fd(str, 1);
	free(str);
	return (count);
}

int	handler_xup(va_list *args)
{
	unsigned int	num;
	char			*str;
	int				count;

	num = va_arg(*args, unsigned int);
	str = ft_utoa_base(num, 16, "0123456789ABCDEF");
	if (!str)
		return (0);
	count = ft_strlen(str);
	ft_putstr_fd(str, 1);
	free(str);
	return (count);
}
