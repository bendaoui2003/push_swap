/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_3.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:03:14 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/12 18:54:11 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_lstnew(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->next = NULL;
	node->value = value;
	return (node);
}

int	ft_lstadd_back(t_stack **lst, int value)
{
	t_stack	*node;
	t_stack	*tmp;

	node = ft_lstnew(value);
	if (!node)
		return (1);
	if (*lst == NULL)
	{
		*lst = node;
		return (0);
	}
	tmp = *lst;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = node;
	return (0);
}

void	ft_list(t_stack **lst, char ***str)
{
	int	i;
	int	j;
	int	check;

	i = 0;
	check = 0;
	while (str[i])
	{
		j = 0;
		while (str[i][j])
		{
			if (i == 0 && j == 0)
				ft_first_node(lst, str, &check);
			else
				ft_lstadd_back(lst, ft_atoi(str[i][j], &check));
			if (check == 1 || ft_lstadd_back(lst, ft_atoi(str[i][j], &check)) == 1)
			{
				ft_lstclear(lst, 0);
				free_all(str, 1);
			}
			j++;
		}
		i++;
	}
	free_all(str, 0);
}

void	node_to_head_b(t_stack **stack_b, int pos, int i, t_bench *ben_op)
{
	int	len;

	len = ft_lst_size(*stack_b);
	if (pos <= len / 2)
	{
		while ((*stack_b)->index != i && (*stack_b))
			ft_rotate_b(stack_b, ben_op);
	}
	else
	{
		while ((*stack_b)->index != i && (*stack_b))
			ft_reverse_rb(stack_b, ben_op);
	}
}

static void	ft_first_node(t_stack **lst, char ***str, int *check)
{
	*lst = ft_lstnew(ft_atoi(str[0][0], check));
		if (!*lst)
			free_all(str, 1);
}
