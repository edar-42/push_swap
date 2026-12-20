/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 16:56:09 by edtintur          #+#    #+#             */
/*   Updated: 2026/11/09 14:33:52 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		if (write (1, "-2147483648", 11) == -1)
			return (-1);
		return (1);
	}
	if (nb < 0)
	{
		if (print_char('-') != 1)
			return (-1);
		nb = -nb;
	}
	if (nb >= 0 && nb < 10)
	{
		if (print_char(nb + 48) == -1)
			return (-1);
	}
	if (nb >= 10)
	{
		if (ft_putnbr(nb / 10) == -1)
			return (-1);
		if (ft_putnbr(nb % 10) == -1)
			return (-1);
	}
	return (1);
}

int	print_int(int n)
{
	int	nb;
	int	i;

	nb = n;
	i = 0;
	if (n < 0 && n != -2147483648)
	{
		n = -n;
		i++;
	}
	while (n)
	{
		n = n / 10;
		i++;
	}
	if (ft_putnbr(nb) != 1)
		return (-1);
	if (nb == 0)
		return (1);
	if (nb == -2147483648)
		return (11);
	return (i);
}
