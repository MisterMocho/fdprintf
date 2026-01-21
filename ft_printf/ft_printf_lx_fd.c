/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_lx_fd.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 01:30:56 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/21 18:15:34 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_printf_lx_fd(unsigned int nb, int fd)
{
	int	i;

	i = ft_printf_uputnbrbase_fd((unsigned long)nb, "0123456789abcdef", fd);
	return (i);
}
