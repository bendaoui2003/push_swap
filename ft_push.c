/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 09:10:48 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/09 12:04:09 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push(t_stack **stack_from, t_stack **stack_to)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack_from || !stack_to || !*stack_from)
		return ;
	first = *stack_from;
	second = first->next;
	if (second != NULL)
		second->prev = NULL;
	*stack_from = second;
	first->prev = NULL;
	first->next = *stack_to;
	if (*stack_to != NULL)
		(*stack_to)->prev = first;
	*stack_to = first;
}

void	ft_push_a(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	ft_push(stack_b, stack_a);
	ben_op->operations++;
	ben_op->pa++;
	if (!ben_op->bench_mode)
		write(1, "pa\n", 3);
}

void	ft_push_b(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	ft_push(stack_a, stack_b);
	ben_op->operations++;
	ben_op->pb++;
	if (!ben_op->bench_mode)
		write(1, "pb\n", 3);
}
