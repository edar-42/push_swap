/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_unsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 17:36:49 by edtintur          #+#    #+#             */
/*   Updated: 2026/11/09 14:33:33 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_unsigned(unsigned int n)
{
	unsigned int	i;
	unsigned int	nb;

	nb = n;
	i = 0;
	while (nb)
	{
		nb = nb / 10;
		i++;
	}
	if (n < 10)
	{
		if (print_char(n + 48) == -1)
			return (-1);
	}
	if (n >= 10)
	{
		if (print_unsigned(n / 10) == -1)
			return (-1);
		if (print_unsigned(n % 10) == -1)
			return (-1);
	}
	if (n == 0)
		return (1);
	return (i);
}
