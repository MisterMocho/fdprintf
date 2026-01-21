/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 17:30:09 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/25 17:32:26 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_choose_format(char c, int fd, va_list *args)
{
	if (c == 'c')
		return (ft_printf_putchar_fd(va_arg(*args, int), fd));
	else if (c == 's')
		return (ft_printf_putstr_fd(va_arg(*args, char *), fd));
	else if (c == '%')
		return (ft_printf_putchar_fd('%', fd));
	else if (c == 'p')
		return (ft_printf_pointer_fd(va_arg(*args, void *), fd));
	else if (c == 'x')
		return (ft_printf_lx_fd(va_arg(*args, unsigned int), fd));
	else if (c == 'X')
		return (ft_printf_ux_fd(va_arg(*args, unsigned int), fd));
	else if (c == 'u')
		return (ft_printf_u_fd(va_arg(*args, unsigned int), fd));
	else if (c == 'd' || c == 'i')
		return (ft_printf_s_fd(va_arg(*args, int), fd));
	return (ft_printf_putchar_fd(c, fd));
}

static int	ft_error_handle(va_list *args)
{
	va_end(*args);
	return (-1);
}

int	ft_printf(int fd, const char *s, ...)
{
	va_list	args;
	int		i;
	int		count;
	int		check;

	va_start(args, s);
	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1])
		{
			i++;
			check = ft_choose_format(s[i], fd, &args);
		}
		else
			check = ft_printf_putchar_fd(s[i], fd);
		if (check == -1)
			return (ft_error_handle(&args));
		count += check;
		i++;
	}
	va_end(args);
	return (count);
}
