/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:32:04 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 19:34:02 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_node **stack)
{
	t_node	*last;
	t_node	*before_last;

	if (!(*stack) || !(*stack)->next)
		return ;
	last = stack_last(*stack);
	before_last = *stack;
	while (before_last->next->next)
		before_last = before_last->next;
	last->next = *stack;
	*stack = last;
	before_last->next = NULL;
}

void	rra(t_node **a)
{
	reverse_rotate(a);
	print_op("rra", 0);
}

void	rrb(t_node **b)
{
	reverse_rotate(b);
	print_op("rrb", 0);

}

void	rrr(t_node **a, t_node **b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	print_op("rrr", 0);

}
