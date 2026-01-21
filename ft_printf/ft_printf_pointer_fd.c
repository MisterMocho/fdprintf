/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_pointer_fd.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 23:44:56 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/21 18:15:27 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_printf_pointer_fd(void *ptr, int fd)
{
	int	count;
	int	chk;

	if (!ptr)
		return (ft_printf_putstr_fd("(nil)", fd));
	count = ft_printf_putstr_fd("0x", fd);
	if (count == -1)
		return (-1);
	chk = ft_printf_uputnbrbase_fd((unsigned long)ptr, "0123456789abcdef", fd);
	if (chk == -1)
		return (-1);
	count += chk;
	return (count);
}
