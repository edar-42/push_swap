/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:33:08 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 13:14:45 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack(t_node *stack)
{
	while (stack)
	{
		ft_printf("%d ", stack->value);
		stack = stack->next;
	}
	write(1, "\n", 1);
}

int	main()
{
	t_node	*a;
	t_node	*b;

	a = NULL;
	b = NULL;
	sa(&a);
	stack_add_back(&a, stack_new(5));
	print_stack(a);
	sa(&a);
	print_stack(a);
	stack_add_back(&a, stack_new(8));
	stack_add_back(&a, stack_new(2));
	print_stack(a);
	sa(&a);
	print_stack(a);
	stack_add_back(&b, stack_new(6));
	stack_add_back(&b, stack_new(7));
	stack_add_back(&b, stack_new(9));
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	pa(&a, &b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	pb(&a ,&b);
	pb(&a ,&b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	ra(&a);
	rb(&b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	rr(&a, &b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	rra(&a);
	rrb(&b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	rrr(&a, &b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	print_op(NULL, 1);
	sa(&a);
	stack_add_back(&a, stack_new(5));
	print_stack(a);
	sa(&a);
	print_stack(a);
	stack_add_back(&a, stack_new(8));
	stack_add_back(&a, stack_new(2));
	print_stack(a);
	sa(&a);
	print_stack(a);
	stack_add_back(&b, stack_new(6));
	stack_add_back(&b, stack_new(7));
	stack_add_back(&b, stack_new(9));
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	pa(&a, &b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	pb(&a ,&b);
	pb(&a ,&b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	ra(&a);
	rb(&b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	rr(&a, &b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	rra(&a);
	rrb(&b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	rrr(&a, &b);
	write(1, "stack a:\n", 9);
	print_stack(a);
	write(1, "stack b:\n", 9);
	print_stack(b);
	ft_printf("%d\n", print_op(NULL, 2));
	return (0);
}
