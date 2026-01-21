/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_sputnbrbase_fd.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 22:13:02 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/21 18:14:59 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

static int	ft_is_valid(char *base, int len)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (len < 2)
		return (0);
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-'
			|| base[i] == ' ' || (base[i] >= 9 && base[i] <= 13))
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_printf_sputnbrbase_fd(long int nb, char *base, int fd)
{
	int					count;
	int					len;
	unsigned long int	unb;

	count = 0;
	len = ft_strlen(base);
	if (!ft_is_valid(base, len))
		return (-1);
	if (nb < 0)
	{
		if (write(fd, "-", 1) == -1)
			return (-1);
		count++;
		unb = (unsigned long)(-nb);
	}
	else
		unb = (unsigned long)(nb);
	if (unb >= (unsigned long)len)
		count += ft_printf_sputnbrbase_fd(unb / len, base, fd);
	if (write(fd, &base[unb % len], 1) == -1)
		return (-1);
	count++;
	return (count);
}
