/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_op.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:37:04 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 17:13:29 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_op(char *op, int action)
{
	static int	count;
	static int	silent;

	if (action == 1)
	{
		silent = 1;
		return (count);
	}
	if (action == 2)
		return (count);
	count++;
	if (silent == 0)
		ft_printf("%s\n", op);
	return (count);
}
