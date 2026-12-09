/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 09:56:27 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/09 12:04:51 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate(t_stack **head)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*last;

	if (!head || !*head || !(*head)->next)
		return ;
	first = *head;
	second = first->next;
	second->prev = NULL;
	first->next = NULL;
	*head = second;
	last = second;
	while (last->next)
		last = last->next;
	last->next = first;
	first->prev = last;
}

void	ft_rotate_a(t_stack **stack_a, t_bench *ben_op)
{
	ft_rotate(stack_a);
	if (stack_a && *stack_a && (*stack_a)->next && ben_op)
	{
		ben_op->operations++;
		ben_op->ra++;
		if (!ben_op->bench_mode)
			write(1, "ra\n", 3);
	}
}

void	ft_rotate_b(t_stack **stack_b, t_bench *ben_op)
{
	ft_rotate(stack_b);
	if (stack_b && *stack_b && (*stack_b)->next && ben_op)
	{
		ben_op->operations++;
		ben_op->rb++;
		if (!ben_op->bench_mode)
			write(1, "rb\n", 3);
	}
}

void	ft_rotate_ab(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	if ((!stack_a || !*stack_a || !(*stack_a)->next) || (!stack_b || !*stack_b
			|| !(*stack_b)->next) || !ben_op)
		return ;
	ft_rotate(stack_a);
	ft_rotate(stack_b);
	ben_op->operations++;
	ben_op->rr++;
	if (!ben_op->bench_mode)
		write(1, "rr\n", 3);
}
