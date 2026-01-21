/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_u_fd.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 01:50:21 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/21 18:14:44 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_printf_u_fd(unsigned int nb, int fd)
{
	int	i;

	i = ft_printf_uputnbrbase_fd((unsigned long)nb, "0123456789", fd);
	return (i);
}
