/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:39:30 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 12:57:26 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_node **src, t_node **dst)
{
	t_node	*tmp;

	tmp = *src;
	if (!tmp)
		return ;
	*src = (*src)->next;
	tmp->next = *dst;
	*dst = tmp;
}

void	pa(t_node **a, t_node **b)
{
	push(b, a);
	print_op("pa", 0);
}

void	pb(t_node **a, t_node **b)
{
	push(a, b);
	print_op("pb", 0);
}
