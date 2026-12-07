/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:57:21 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/07 16:50:22 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_disorder(t_stack *a)
{
	int		disorder;
	t_stack	*current;
	t_stack	*runner;

	disorder = 0;
	current = a;
	while (current != NULL)
	{
		runner = current->next;
		while (runner != NULL)
		{
			if (current->value > runner->value)
				disorder++;
			runner = runner->next;
		}
		current = current->next;
	}
	return (disorder);
}

float	bench(t_stack *a)
{
	int		total_pairs;
	float	pernctage;
	int		size;
	float	disorder;

	disorder = count_disorder(a);
	pernctage = 0;
	size = ft_lst_size(a);
	total_pairs = ((size * (size - 1) / 2));
	if (total_pairs == 0)
		pernctage = 0;
	else
		pernctage = ((float)disorder / total_pairs) * 100;
	return (pernctage);
}
