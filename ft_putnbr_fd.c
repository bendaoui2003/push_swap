/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:03:05 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/07 18:52:46 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    print_disorder(float disorder)
{
    int integer;
    int decimal;
    int value;

    value = (int)(disorder * 100 + 0.5f);
    integer = value / 100;
    decimal = value % 100;
    write(2, "Disorder: ", 10);
    ft_putnbr_fd(integer, 2);
    write(2, ".", 1);
    if (decimal < 10)
        write(2, "0", 1);
    ft_putnbr_fd(decimal, 2);
    write(2, "\n", 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	char	c;

	nb = n;
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr_fd(nb / 10, fd);
	c = nb % 10 + '0';
	write(fd, &c, 1);
}