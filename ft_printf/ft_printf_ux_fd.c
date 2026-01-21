/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_ux_fd.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 01:43:29 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/21 18:14:22 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_printf_ux_fd(unsigned int nb, int fd)
{
	int	i;

	i = ft_printf_uputnbrbase_fd((unsigned long)nb, "0123456789ABCDEF", fd);
	return (i);
}
