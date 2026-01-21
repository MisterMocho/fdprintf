/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 17:44:36 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/21 18:14:05 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

int	ft_printf_lx_fd(unsigned int nb, int fd);
int	ft_printf_pointer_fd(void *ptr, int fd);
int	ft_printf_putchar_fd(char c, int fd);
int	ft_printf_putstr_fd(char *s, int fd);
int	ft_printf_s_fd(int nb, int fd);
int	ft_printf_sputnbrbase_fd(long int nb, char *base, int fd);
int	ft_printf_u_fd(unsigned int nb, int fd);
int	ft_printf_uputnbrbase_fd(unsigned long nb, char *base, int fd);
int	ft_printf_ux_fd(unsigned int nb, int fd);
int	ft_printf(int fd, const char *s, ...);

#endif
