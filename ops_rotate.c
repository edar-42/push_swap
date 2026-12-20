/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:59:48 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 19:34:08 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!(*stack) || !(*stack)->next)
		return ;
	first = *stack;
	last = stack_last(*stack);
	*stack = first->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_node **a)
{
	rotate(a);
	print_op("ra", 0);

}

void	rb(t_node **b)
{
	rotate(b);
	print_op("rb", 0);
}

void	rr(t_node **a, t_node **b)
{
	rotate(a);
	rotate(b);
	print_op("rr", 0);
}
