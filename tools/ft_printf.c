/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:17:28 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/17 23:36:33 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <unistd.h>

static void	putstr_fd(char *str, int fd)
{
	if (!str)
		str = "(null)";
	while (*str)
	{
		write(fd, str, 1);
		str++;
	}
}

static void	putnbr_fd(int n, int fd)
{
	long	num;
	char	c;

	num = n;
	if (num < 0)
	{
		write(fd, "-", 1);
		num = -num;
	}
	if (num > 9)
		putnbr_fd(num / 10, fd);
	c = '0' + num % 10;
	write(fd, &c, 1);
}

static void put_f_nbr(double nbr, int fd)
{
	putnbr_fd((int)nbr, fd);
	write(fd, ".", 1);
	nbr -= (int)nbr;
	if (nbr < 0.1)
		putnbr_fd(0, fd);
	putnbr_fd((nbr * 100), fd);
}

static void	putarg(char type, va_list args, int fd)
{
	char	c;

	if (type == 's')
		putstr_fd(va_arg(args, char *), fd);
	else if (type == 'd' || type == 'i')
		putnbr_fd(va_arg(args, int), fd);
	else if (type == 'f')
		put_f_nbr(va_arg(args, double), fd);
	else if (type == 'c')
	{
		c = va_arg(args, int);
		write(fd, &c, 1);
	}
	else if (type == '%')
		write(fd, "%", 1);
}

int	ft_printf(int fd, const char *format, ...)
{
	va_list	args;

	va_start(args, format);
	while (*format)
	{
		if (*format == '%' && format[1])
		{
			format++;
			putarg(*format, args, fd);
		}
		else
			write(fd, format, 1);
		format++;
	}
	va_end(args);
	return (0);
}
