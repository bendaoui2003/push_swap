/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_r.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:39:31 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/09 12:04:40 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse_r(t_stack **head)
{
	t_stack	*first;
	t_stack	*last;
	t_stack	*penult;

	if (!head || !*head || !(*head)->next)
		return ;
	first = *head;
	last = *head;
	while (last->next)
		last = last->next;
	first->prev = last;
	penult = last->prev;
	last->prev = NULL;
	last->next = first;
	penult->next = NULL;
	*head = last;
}

void	ft_reverse_ra(t_stack **stack_a, t_bench *ben_op)
{
	ft_reverse_r(stack_a);
	if (stack_a && *stack_a && (*stack_a)->next && ben_op)
	{
		ben_op->operations++;
		ben_op->rra++;
		if (!ben_op->bench_mode)
			write(1, "rra\n", 4);
	}
}

void	ft_reverse_rb(t_stack **stack_b, t_bench *ben_op)
{
	ft_reverse_r(stack_b);
	if (stack_b && *stack_b && (*stack_b)->next && ben_op)
	{
		ben_op->operations++;
		ben_op->rrb++;
		if (!ben_op->bench_mode)
			write(1, "rrb\n", 4);
	}
}

void	ft_reverse_rr(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	if ((!stack_a || !*stack_a || !(*stack_a)->next) || (!stack_b || !*stack_b
			|| !(*stack_b)->next) || !ben_op)
		return ;
	ft_reverse_r(stack_a);
	ft_reverse_r(stack_b);
	ben_op->operations++;
	ben_op->rrr++;
	if (!ben_op->bench_mode)
		write(1, "rrr\n", 4);
}
