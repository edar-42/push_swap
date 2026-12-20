/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 19:36:37 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/20 20:17:50 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_flags(char *argv[], int *strategy, int *bench)
{
	int	i;

	i = 1;
	*strategy = 0;
	*bench = 0;
	while (argv[i] && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strncmp(argv[i], "--simple", 9) == 0 && *strategy == 0)
			*strategy = 1;
		else if (ft_strncmp(argv[i], "--medium", 9) == 0 && *strategy == 0)
			*strategy = 2;
		else if (ft_strncmp(argv[i], "--complex", 10) == 0 && *strategy == 0)
			*strategy = 3;
		else if (ft_strncmp(argv[i], "--adaptive", 11) == 0 && *strategy == 0)
			*strategy = 4;
		else if (ft_strncmp(argv[i], "--bench", 8) == 0 && *bench == 0)
			*bench = 1;
		else
			error_exit(NULL, NULL);
		i++;
	}
	if (*strategy == 0)
		*strategy = 4;
	return (i);
}
