/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:39:56 by flaltens          #+#    #+#             */
/*   Updated: 2025/11/28 12:40:45 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static void	split_arg(char *arg, t_list **s)
{
	t_list	*t;
	char	**split;
	int		i;

	split = ft_split(arg, ' ');
	if (!split)
	{
		ft_lstclear(s);
		print_exit();
	}
	i = 0;
	while (split[i])
	{
		t = ft_lstnew(ft_atoi(split[i], split, s));
		if (!t)
		{
			free_split(split);
			ft_lstclear(s);
			print_exit();
		}
		ft_lstadd_back(s, t);
		i++;
	}
	free_split(split);
}

static t_list	*make_stack_m(int c, char **args)
{
	t_list	*new;
	int		i;

	i = 1;
	new = ft_lstnew(ft_atoi(args[i], NULL, NULL));
	if (!new)
		print_exit();
	i++;
	while (i < c)
	{
		split_arg(args[i], &new);
		i++;
	}
	return (new);
}

static t_list	*make_stack_s(char **args)
{
	t_list	*new;
	t_list	*temp;
	int		i;

	i = 0;
	new = ft_lstnew(ft_atoi(args[i], args, NULL));
	if (!new)
	{
		free_args(args);
		print_exit();
	}
	i++;
	while (args[i] != NULL)
	{
		temp = ft_lstnew(ft_atoi(args[i], args, &new));
		if (temp == NULL)
		{
			ft_lstclear(&new);
			free_args(args);
			print_exit();
		}
		ft_lstadd_back(&new, temp);
		i++;
	}
	return (new);
}

t_list	*make_stack(int c, char **args)
{
	char	**arg;
	t_list	*new;	

	if (c == 2)
	{
		arg = ft_split(args[1], ' ');
		if (!arg)
			print_exit();
		new = make_stack_s(arg);
		free_args(arg);
		return (new);
	}
	new = make_stack_m(c, args);
	return (new);
}
