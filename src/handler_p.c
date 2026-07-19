/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handler_p.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:55:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/07/19 16:05:00 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdarg.h>
#include <stdlib.h>
#include <stdint.h>

char	*ft_utoa_base(unsigned long n, int base, const char *charset);

int	ft_handler_p(va_list *args)
{
	void			*ptr;
	char			*str;
	int				count;

	ptr = va_arg(*args, void *);
	if (!ptr)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	ft_putstr_fd("0x", 1);
	str = ft_utoa_base((uintptr_t)ptr, 16, "0123456789abcdef");
	if (!str)
		return (2);
	count = 2 + ft_strlen(str);
	ft_putstr_fd(str, 1);
	free(str);
	return (count);
}
