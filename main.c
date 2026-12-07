/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbendaou <mbendaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:57:46 by imoufid           #+#    #+#             */
/*   Updated: 2026/12/07 20:24:28 by mbendaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static  int app_flags(char **argv, int *bench_mode)
{
    int j;

    j = check_flags(argv[1]);
    if (j == 4)
        *bench_mode = 1;
    if (j == 0)
      return (1);
    return (2);
}

static void    ft_list(t_stack **lst, char ***str)
{
    int i;
    int j;
    int check;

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

static  char    ***get_arg(int argc, char **argv, int i)
{
    int     j;
    char    ***str;

    str = malloc(sizeof (char **) * (argc - i));
    if (str == NULL)
        return (NULL);
    while (i < argc)
    {
        str[j] = split(argv[i]);
        if (str[j] == NULL)
            free_all(&str[j], j, 1);
        i++;
        j++;
    }
    str[j] = NULL;
    return (str);
}
int main(int argc, char **argv)
{
    int i;
    int bench_mode;
    char   ***str;
    t_stack *lst;

    if (argc < 2)
        return (0);
    lst = NULL;
    bench_mode = 0;
    i = app_flags(argv, &bench_mode);
    if (i >= argc)
        return (0);
    str = get_arg(argc, argv, i);
    if (str == NULL)
        return (1);
    ft_list(&lst, str);
    if (list_index(&lst))
        ft_lstclear(&lst, 1);
    if (bench_mode)
        print_disorder(bench(lst)); 
    ft_lstclear(&lst, 0);
    return (0);
}
