/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_bonus_2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:17:10 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/12 00:22:43 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_lstclear(t_stack **lst, int e)
{
	t_stack	*tmp;

	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
	if (e)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
}

int	list_index(t_stack **lst)
{
	t_stack	*head;
	t_stack	*tmp;
	size_t	i;
	size_t	j;

	head = *lst;
	while (head)
	{
		tmp = *lst;
		i = 0;
		j = 0;
		while (tmp)
		{
			if (head->value > tmp->value)
				i++;
			if (head->value == tmp->value)
				j++;
			tmp = tmp->next;
		}
		if (j >= 2)
			return (-1);
		head->index = i;
		head = head->next;
	}
	return (0);
}

void	free_all(char ***str, int i, int e)
{
	while (i > 0)
	{
		i--;
		free_split(str[i]);
	}
	free(str);
	if (e)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
}
