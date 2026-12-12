/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:18:23 by mbendaou          #+#    #+#             */
/*   Updated: 2026/12/11 23:57:13 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "get_next_line.h"
# include "push_swap_bonus.h"

int	ft_check_instruction(char *line, t_stack **a, t_stack **b);
int	ft_sorted(t_stack *a, t_stack *b);

#endif
