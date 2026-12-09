/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:30:55 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/09 18:29:54 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_bit_index(t_stack **a)
{
	int	size;
	int	bits;
	int	max_index;

	size = ft_lst_size(*a);
	max_index = size - 1;
	bits = 0;
	while (max_index > 0)
	{
		bits++;
		max_index >>= 1;
	}
	return (bits);
}

void	ft_complex(t_stack **a, t_stack **b, t_bench *ben_op)
{
	int bit;
	int size;
	int i;
	int bits;

	size = ft_lst_size(*a);
	bits = ft_bit_index(a);
	bit = 0;
	while (bit < bits)
	{
		i = 0;
		while (i < size)
		{
			if ((((*a)->index >> bit) & 1) == 0)
				ft_push_b(a, b, ben_op);
			else
				ft_rotate_a(a, ben_op);
			i++;
		}
		while (*b)
			ft_push_a(a, b, ben_op);
		bit++;
	}
}