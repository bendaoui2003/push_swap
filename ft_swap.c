/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:36:19 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/09 11:52:12 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_stack **head)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;

	if (!head || !*head || !(*head)->next)
		return ;
	first = *head;
	second = first->next;
	third = second->next;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	first->next = third;
	if (third)
		third->prev = first;
	*head = second;
}

void	ft_swap_a(t_stack **stack_a, t_bench *ben_op)
{
	ft_swap(stack_a);
	if (stack_a && *stack_a && (*stack_a)->next && ben_op)
	{
		ben_op->operations++;
		ben_op->sa++;	
		if (!ben_op->bench_mode)
			write(1, "sa\n", 3);
	}
}

void	ft_swap_b(t_stack **stack_b, t_bench *ben_op)
{
	ft_swap(stack_b);
	if (stack_b && *stack_b && (*stack_b)->next && ben_op)
	{
		ben_op->operations++;
		ben_op->sb++;
		if (!ben_op->bench_mode)
			write(1, "sb\n", 3);
	}
}

void	ft_swap_ab(t_stack **stack_a, t_stack **stack_b, t_bench *ben_op)
{
	if ((!stack_a || !*stack_a || !(*stack_a)->next) || (!stack_b || !*stack_b
			|| !(*stack_b)->next) || !ben_op)
		return ;
	ft_swap(stack_a);
	ft_swap(stack_b);
	ben_op->operations++;
	ben_op->ss++;
	if (!ben_op->bench_mode)
		write(1, "ss\n", 3);
}
