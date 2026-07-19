/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 14:25:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/07/19 14:25:00 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include "../libft/libft.h"

int	ft_printf(const char *format, ...);
int	dispatch_table(char specifier, va_list *args);

int	ft_handler_s(va_list *args);
int	ft_handler_c(va_list *args);
int	ft_handler_d(va_list *args);
int	ft_handler_u(va_list *args);
int	ft_handler_x(va_list *args);
int	ft_handler_xup(va_list *args);
int	ft_handler_p(va_list *args);
int	ft_handler_percent(va_list *args);

#endif
