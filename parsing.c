/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:00:13 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 19:33:18 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!ft_isdigit(str[i]))
		return (0);
	while (ft_isdigit(str[i]))
		i++;
	if (str[i] == '\0')
		return (1);
	return (0);
}

long	ft_atol(const char *nptr)
{
	long	res;
	int		sign;
	int		i;

	i = 0;
	res = 0;
	sign = 1;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = (res * 10) + (nptr[i] - '0');
		i++;
		if ((res * sign) >= 2147483648 || (res * sign) < -2147483648)
			return (res * sign);
	}
	return (res * sign);
}

int	has_duplicate(t_node *stack, int n)
{
	while (stack)
	{
		if (stack->value == n)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	add_words(t_node **a, char **words)
{
	int		i;
	long	isint;
	t_node	*isnull;

	i = 0;
	while (words[i])
	{
		if (is_valid_number(words[i]) == 0)
			error_exit(a, words);
		isint = ft_atol(words[i]);
		if (isint >= 2147483648 || isint < -2147483648)
			error_exit(a, words);
		if (has_duplicate(*a, isint) == 1)
			error_exit(a, words);
		isnull = stack_new(isint);
		if (!isnull)
			error_exit(a, words);
		stack_add_back(a, isnull);
		i++;
	}
}

void	parse_args(t_node **a, char *argv[], int start)
{
	char	**words;

	while (argv[start])
	{
		words = ft_split(argv[start], ' ');
		if (!words || words[0] == NULL)
			error_exit(a, words);
		add_words(a, words);
		free_split(words);
		start++;
	}
}
