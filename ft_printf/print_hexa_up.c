/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hexa_up.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 19:03:21 by edtintur          #+#    #+#             */
/*   Updated: 2026/11/09 18:13:14 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hexa_up(unsigned long n)
{
	char	*hexabase;
	int		i;
	int		error;

	i = 0;
	hexabase = "0123456789ABCDEF";
	if (n >= 16)
	{
		error = print_hexa_up(n / 16);
		if (error == -1)
			return (-1);
		i += error;
	}
	if (write(1, &hexabase[n % 16], 1) == -1)
		return (-1);
	i++;
	return (i);
}
