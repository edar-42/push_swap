/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:22:33 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 20:49:09 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "ft_printf/ft_printf.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

t_node	*stack_new(int value);
void	stack_add_back(t_node **stack, t_node *new);
t_node	*stack_last(t_node *stack);

void	swap(t_node **stack);
void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);

void	push(t_node **src, t_node **dst);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);

void	rotate(t_node **stack);
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);

void	reverse_rotate(t_node **stack);
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);

int		print_op(char *op, int action);
int		is_valid_number(char *str);
int		parse_flags(char *argv[], int *strategy, int *bench);

void	free_split(char **words);
void	free_stack(t_node **stack);
void	error_exit(t_node **stack, char **words);

long	ft_atol(const char *nptr);
int		has_duplicate(t_node *stack, int n);
void	add_words(t_node **a, char **words);
void	parse_args(t_node **a, char *argv[], int start);

#endif
