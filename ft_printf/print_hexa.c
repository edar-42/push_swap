/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:39:13 by edtintur          #+#    #+#             */
/*   Updated: 2026/11/09 16:55:07 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hexa(unsigned long n)
{
	char	*hexabase;
	int		i;
	int		error;

	i = 0;
	hexabase = "0123456789abcdef";
	if (n >= 16)
	{
		error = print_hexa(n / 16);
		i += error;
		if (error == -1)
			return (-1);
	}
	if (write(1, &hexabase[n % 16], 1) == -1)
		return (-1);
	i++;
	return (i);
}
