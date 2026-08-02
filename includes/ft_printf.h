/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 14:25:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/08/02 14:31:35 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "../libft/libft.h"
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	dispatch_table(char specifier, va_list *args);

int	handler_s(va_list *args);
int	handler_c(va_list *args);
int	handler_d(va_list *args);
int	handler_u(va_list *args);
int	handler_x(va_list *args);
int	handler_xup(va_list *args);
int	handler_p(va_list *args);
int	handler_percent(va_list *args);

#endif
