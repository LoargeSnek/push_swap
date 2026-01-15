/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_mini.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 12:47:42 by flaltens          #+#    #+#             */
/*   Updated: 2025/12/01 16:37:20 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//rra = -1, ra = 1
static int	path_calc(t_list *s, int i)
{
	int		c;
	t_list	*t;

	c = 0;
	t = s;
	while (t->index != i)
	{
		c++;
		t = t->next;
	}
	if (c > (ft_lstsize(s) / 2))
		return (-1);
	return (1);
}

static void	mini_algo_p2(t_list **s_a, t_list **s_b)
{
	int	i;
	int	p;
	int	s;

	s = ft_lstsize(*s_a);
	i = 1;
	while (i < s)
	{
		p = path_calc(*s_a, i);
		while ((*s_a)->index != i)
		{
			if (p == -1)
				rra(s_a);
			else
				ra(s_a);
		}
		if (get_max_runs(*s_a) == 0)
			break ;
		pb(s_b, s_a);
		i++;
	}
	while ((*s_b))
		pa(s_a, s_b);
}

static void	do_3(t_list **s)
{
	int			min;
	int			sec_min;

	min = 0;
	sec_min = 1;
	if ((*s)->index == min && (*s)->next->index != sec_min)
	{
		ra(s);
		sa(*s);
		rra(s);
	}
	else if ((*s)->index == sec_min)
	{
		if ((*s)->next->index == min)
			sa(*s);
		else
			rra(s);
	}
	else
	{
		if ((*s)->next->index == min)
			ra(s);
		else
		{
			sa(*s);
			rra(s);
		}
	}
}

void	mini_algo(t_list **stack_a, t_list **stack_b)
{
	int	p;

	if (get_max_runs(*stack_a) == 0)
		return ;
	if (ft_lstsize(*stack_a) == 3)
	{
		do_3(stack_a);
		return ;
	}
	p = path_calc(*stack_a, 0);
	while ((*stack_a)->index != 0)
	{
		if (p == -1)
			rra(stack_a);
		else
			ra(stack_a);
		if (get_max_runs(*stack_a) == 0)
			return ;
	}
	pb(stack_b, stack_a);
	mini_algo_p2(stack_a, stack_b);
}
