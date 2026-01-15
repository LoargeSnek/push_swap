/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:16:52 by flaltens          #+#    #+#             */
/*   Updated: 2025/11/26 14:08:03 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	check_dups(t_list **stack)
{
	t_list	*t;
	t_list	*iter;

	t = *stack;
	while (t->next != NULL)
	{
		iter = t->next;
		while (iter != NULL)
		{
			if (t->content == iter->content)
			{
				ft_lstclear(stack);
				print_exit();
			}
			iter = iter->next;
		}
		t = t->next;
	}
}

static void	check_mult_args(int c, char **args)
{
	int	i;
	int	ct;

	c--;
	ct = 0;
	while (c > 0)
	{
		i = 0;
		if (args[c][0] == '\0')
			print_exit();
		while (args[c][i] != '\0')
		{
			if (args[c][i] < '0' || args[c][i] > '9')
				if (!(i == 0 && (args[c][i] == '-' || args[c][i] == '+')))
					print_exit();
			ct = 1;
			i++;
		}
		c--;
	}
	if (ct == 0)
		print_exit();
}

static void	check_sing_args(char *arg)
{
	int	i;
	int	c;

	i = 0;
	c = 0;
	if (arg[i] == '\0')
		print_exit();
	while (arg[i] != '\0')
	{
		if ((arg[i] < '0' || arg[i] > '9') && arg[i] != ' ')
			if (!(i == 0 && (arg[i] == '-' || arg[i] == '+')))
				if (!(arg[i - 1] == ' ' && (arg[i] == '-' || arg[i] == '+')))
					print_exit();
		if (arg[i] >= '0' && arg[i] <= '9')
			c = 1;
		i++;
	}
	if (c == 0)
		print_exit();
}

void	check_args(int c, char **args)
{
	if (c == 2)
		check_sing_args(args[1]);
	else
		check_mult_args(c, args);
}
