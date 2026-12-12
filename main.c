/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:57:46 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/11 21:31:19 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	app_flags(char **argv, int *bench_mode)
{
	int	j;

	j = check_flags(argv[1]);
	if (j == 4)
	{
		*bench_mode = 1;
		j = check_flags(argv[2]);
		if (j >= 0 && j <= 3)
			return (3);
		return (2);
	}
	else if (j >= 0 && j <= 3)
		return (2);
	return (1);
}

static int	get_strategy(char **argv)
{
	int	strategy;

	strategy = check_flags(argv[1]);
	if (strategy == 4)
		strategy = check_flags(argv[2]);
	if (strategy == 4)
		return (0);
	return (strategy);
}
static void	choose_algorithme(t_stack **a, t_stack **b, int strategey,
		t_bench *ben_op)
{
	if (strategey == 1)
		ft_simple(a, b, ben_op);
	else if (strategey == 2)
		ft_medium(a, b, ben_op);
	else if (strategey == 3)
		ft_complex(a, b, ben_op);
	// else
	//     ft_adaptive(a);
}
static void	ft_list(t_stack **lst, char ***str)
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
				*lst = ft_lstnew(ft_atoi(str[0][0], &check));
			else
				ft_lstadd_back(lst, ft_atoi(str[i][j], &check));
			if (check == 1)
			{
				ft_lstclear(lst, 0);
				free_all(str, i, 1);
			}
			j++;
		}
		i++;
	}
	free_all(str, i, 0);
}

static char	***get_arg(int argc, char **argv, int i)
{
	int		j;
	char	***str;

	j = 0;
	str = malloc(sizeof(char **) * (argc - i + 1));
	if (str == NULL)
		return (NULL);
	while (i < argc)
	{
		str[j] = split(argv[i]);
		if (str[j] == NULL)
			free_all(str, j, 1);
		i++;
		j++;
	}
	str[j] = NULL;
	return (str);
}
int	main(int argc, char **argv)
{
	int		i;
	char	***str;
	t_stack	*lst;
	t_bench	ben_op;
	int		strategy;
	t_stack	*b;

	ben_op = (t_bench){0};
	b = NULL;
	if (argc <= 2)
		return (0);
	lst = NULL;
	i = app_flags(argv, &ben_op.bench_mode);
	if (i >= argc)
		return (0);
	str = get_arg(argc, argv, i);
	if (str == NULL)
		return (1);
	ft_list(&lst, str);
	if (list_index(&lst))
		ft_lstclear(&lst, 1);
	if (ben_op.bench_mode)
		print_disorder(ft_disorder(lst));
	strategy = get_strategy(argv);
	choose_algorithme(&lst, &b, strategy, &ben_op);
	if (ben_op.bench_mode)
		ft_print_bench(&ben_op, strategy);
	ft_lstclear(&lst, 0);
	return (0);
}
