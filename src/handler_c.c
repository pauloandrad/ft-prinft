/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handler_c.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:51:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/07/19 15:51:00 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdarg.h>

int	ft_handler_c(va_list *args)
{
	int	c;

	c = va_arg(*args, int);
	ft_putchar_fd((char)c, 1);
	return (1);
}
