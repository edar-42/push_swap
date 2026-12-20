/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:57:59 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 13:04:44 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!(*stack) || !(*stack)->next)
		return ;
	first = *stack;
	second = (*stack)->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_node **a)
{
	swap(a);
	print_op("sa", 0);
}

void	sb(t_node **b)
{
	swap(b);
	print_op("sb", 0);
}

void	ss(t_node **a, t_node **b)
{
	swap(a);
	swap(b);
	print_op("ss", 0);
}

