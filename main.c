/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:33:08 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 20:17:43 by edtintur         ###   ########.fr       */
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

int	main(int argc, char *argv[])
{
	int		start;
	int		strategy;
	int		bench;
	t_node	*a;
	t_node	*b;

	a = NULL;
	b = NULL;
	start = 1;
	if (argc == 1)
		return (0);
	start = parse_flags(argv, &strategy, &bench);
	parse_args(&a, argv, start);
	print_stack(a);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
