/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 15:25:31 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/15 15:54:49 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	result;

	if (n == -2147483648)
	{
		ft_putstr_fd("-2147483648", fd);
		return ;
	}
	if (n < 0)
	{
		ft_putstr_fd("-", fd);
		n = -n;
	}
	if (n == 0)
	{
		ft_putstr_fd("0", fd);
		return ;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	result = ((n % 10) + '0');
	ft_putchar_fd(result, fd);
}
/*
int main(void)
{
	ft_putnbr_fd(-12, 1);
	write(1, "\n", 1);
	ft_putnbr_fd(42, 1);
	write(1, "\n", 1);
	ft_putnbr_fd(-2147483648, 1);
	return (0);
}
*/
