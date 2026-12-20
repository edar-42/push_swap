/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtintur <edtintur@student.42lehavre.fr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:38:35 by edtintur          #+#    #+#             */
/*   Updated: 2026/12/02 15:26:54 by edtintur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Libft/libft.h"
#include <unistd.h>
#include <stdlib.h>
#include <stdarg.h>
#include "ft_printf.h"

static int	typecheck(char c, va_list *argl)
{
	if (c == 'c')
		return (print_char(va_arg(*argl, int)));
	if (c == 's')
		return (print_str(va_arg(*argl, char *)));
	if (c == 'p')
		return (print_ptr((unsigned long)va_arg(*argl, void *)));
	if (c == 'd' || c == 'i')
		return (print_int(va_arg(*argl, int)));
	if (c == 'u')
		return (print_unsigned(va_arg(*argl, unsigned int)));
	if (c == 'x')
		return (print_hexa(va_arg(*argl, unsigned int)));
	if (c == 'X')
		return (print_hexa_up(va_arg(*argl, unsigned int)));
	if (c == '%')
		return (print_char('%'));
	return (0);
}

static void	errorcheck(int *i, int res)
{
	if (res == -1)
		*i = -1;
	else
		*i = *i + res;
}

int	ft_printf(const char *input, ...)
{
	va_list			argl;
	int				i;

	i = 0;
	if ((void *)input == NULL)
		return (-1);
	va_start(argl, input);
	while (*input != '\0' && i != -1)
	{
		if (*input == '%')
		{
			input++;
			if (*input && ft_strchr("cspdiuxX%", *input))
				errorcheck(&i, typecheck(*input, &argl));
			else
				break ;
		}
		else
			errorcheck(&i, print_char(*input));
		input++;
	}
	va_end(argl);
	return (i);
}

/*#include <stdio.h>
int	main()
{
	void *ptr = "wfjwjq";
	char *ptr2;
	ptr2 = malloc(10);
	ft_printf("le char est : %c\n", 'w');
	printf("le char est : %c\n", 'w');
	ft_printf("la string est : %s\n", "ahegao");
	printf("la string est : %s\n", "ahegao");
	ft_printf("le pointeur est : %p\n", &ptr);
	printf("le pointeur est : %p\n", &ptr);
	ft_printf("le pointeur est : %p\n", ptr2);
	printf("le pointeur est : %p\n", ptr2);
	ft_printf("le pointeur est : %p\n", NULL);
	printf("le pointeur est : %p\n", NULL);
	ft_printf("le int est =%d\n", 0);
	printf("le int est =%d\n", 0);
	ft_printf("le int est =%d\n", 42);
	printf("le int est =%d\n", 42);
	ft_printf("le int est =%d\n", -42);
	printf("le int est =%d\n", -42);
	ft_printf("les int sont =%d %d %d\n", 1, -2, 3);
	printf("le int sont =%d %d %d\n", 1, -2, 3);
	ft_printf("le int est =%d\n", 123);
	printf("le int est =%d\n", 123);
	ft_printf("le int base 10 :%i\n", -2147483647);
	printf("le int base 10 :%i\n", -2147483647);
	ft_printf("le unsigned int est =%u\n", 0);
	printf("le unsigned int est =%u\n", 0);
	ft_printf("le unsigned int est =%u\n", 42);
	printf("le unsigned int est =%u\n", 42);
	ft_printf("le unsigned int est =%u\n", 4294967295U);
	printf("le unsigned int est =%u\n", 4294967295U);
	ft_printf("le unsigned int est =%u\n", -1);
	printf("le unsigned int est =%u\n", -1);
	ft_printf("le unsigned int est =%u\n", -42);
	printf("le unsigned int est =%u\n", -42);
	ft_printf("le unsigned int est =%u\n", 2147483648U);
	printf("le unsigned int est =%u\n", 2147483648U);
	ft_printf("les unsigned int sont =%u %u %u\n", 1, 2, 3);
	printf("les unsigned int sont =%u %u %u\n", 1, 2, 3);
	ft_printf("le unsigned int est =%u\n", 123);
	printf("le unsigned int est =%u\n", 123);
	ft_printf("le nb en hexa est : %x\n", 0);
	printf("le nb en hexa est : %x\n", 0);
	ft_printf("le nb en hexa est : %x\n", 9);
	printf("le nb en hexa est : %x\n", 9);
	ft_printf("le nb en hexa est : %x\n", 10);
	printf("le nb en hexa est : %x\n", 10);
	ft_printf("le nb en hexa est : %x\n", 15);
	printf("le nb en hexa est : %x\n", 15);
	ft_printf("le nb en hexa est : %x\n", 16);
	printf("le nb en hexa est : %x\n", 16);
	ft_printf("le nb en hexa est : %x\n", 42);
	printf("le nb en hexa est : %x\n", 42);
	ft_printf("le nb en hexa est : %x\n", 256);
	printf("le nb en hexa est : %x\n", 256);
	ft_printf("le nb en hexa est : %x\n", 3735928559U);
	printf("le nb en hexa est : %x\n", 3735928559U);
	ft_printf("le nb en hexa est : %x\n", 2147483647);
	printf("le nb en hexa est : %x\n", 2147483647);
	ft_printf("le nb en hexa est : %x\n", 4294967295U);
	printf("le nb en hexa est : %x\n", 4294967295U);
	ft_printf("le nb en hexa est : %x\n", -1);
	printf("le nb en hexa est : %x\n", -1);
	ft_printf("le nb en HEXA est : %X\n", 0);
	printf("le nb en HEXA est : %X\n", 0);
	ft_printf("le nb en HEXA est : %X\n", 10);
	printf("le nb en HEXA est : %X\n", 10);
	ft_printf("le nb en HEXA est : %X\n", 15);
	printf("le nb en HEXA est : %X\n", 15);
	ft_printf("le nb en HEXA est : %X\n", 3735928559U);
	printf("le nb en HEXA est : %X\n", 3735928559U);
	ft_printf("le nb en HEXA est : %X\n", 4294967295U);
	printf("le nb en HEXA est : %X\n", 4294967295U);
	free(ptr2);
}*/
