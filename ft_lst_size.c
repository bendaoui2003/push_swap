/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lst_size.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:58:10 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/09 17:21:47 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_lst_size(t_stack *lst)
{
	t_stack	*help;
	int		counte;

	counte = 0;
	help = lst;
	while (help != NULL)
	{
		counte++;
		help = help->next;
	}
	return (counte);
}
