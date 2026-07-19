/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utoa_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 15:30:00 by pahenriq          #+#    #+#             */
/*   Updated: 2026/07/19 15:30:00 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static size_t	ft_cnt_digits(unsigned long n, int base)
{
	if (n < (unsigned long)base)
		return (1);
	return (1 + ft_cnt_digits(n / base, base));
}

static void	ft_alloc_digits(char *str, unsigned long n, int base,
		const char *charset, int *i)
{
	if (n < (unsigned long)base)
	{
		str[*i] = charset[n];
		return ;
	}
	ft_alloc_digits(str, n / base, base, charset, i);
	(*i)++;
	str[*i] = charset[n % base];
}

char	*ft_utoa_base(unsigned long n, int base, const char *charset)
{
	char	*str;
	int		i;

	if (base < 2 || base > 36 || !charset)
		return (NULL);
	str = malloc(ft_cnt_digits(n, base) + 1);
	if (!str)
		return (NULL);
	i = 0;
	ft_alloc_digits(str, n, base, charset, &i);
	str[i + 1] = '\0';
	return (str);
}
