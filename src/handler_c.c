/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handler_c.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:51:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/08/02 14:31:47 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	handler_c(va_list *args)
{
	int	c;

	c = va_arg(*args, int);
	ft_putchar_fd((char)c, 1);
	return (1);
}
