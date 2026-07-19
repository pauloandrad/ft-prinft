/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handler_u.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:53:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/07/19 15:53:00 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdarg.h>
#include <stdlib.h>

char	*ft_utoa_base(unsigned long n, int base, const char *charset);

int	ft_handler_u(va_list *args)
{
	unsigned int	num;
	char			*str;
	int				count;

	num = va_arg(*args, unsigned int);
	str = ft_utoa_base(num, 10, "0123456789");
	if (!str)
		return (0);
	count = ft_strlen(str);
	ft_putstr_fd(str, 1);
	free(str);
	return (count);
}
