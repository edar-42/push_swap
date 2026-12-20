/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 15:17:25 by edtintur          #+#    #+#             */
/*   Updated: 2026/11/09 15:53:20 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>
# include "Libft/libft.h"

int	ft_printf(const char *input, ...);
int	print_char(int c);
int	print_str(char *s);
int	print_hexa(unsigned long n);
int	print_hexa_up(unsigned long n);
int	print_ptr(unsigned long p);
int	print_int(int n);
int	print_unsigned(unsigned int n);
#endif
