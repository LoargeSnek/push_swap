/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 17:36:36 by flaltens          #+#    #+#             */
/*   Updated: 2025/11/28 12:57:13 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_loops(t_list *stack_a)
{
	int	max_index;
	int	max_loops;

	max_index = ft_lstsize(stack_a) - 1;
	max_loops = 0;
	while (max_index >> max_loops != 0)
		max_loops++;
	return (max_loops);
}

static int	find_max_index(t_list *s)
{
	int	i;

	i = s->index;
	s = s->next;
	while (s)
	{
		if (i < s->index)
			i = s->index;
		s = s->next;
	}
	return (i);
}

int	get_max_runs(t_list *s)
{
	int		r;
	int		max_index;
	t_list	*temp;

	r = ft_lstsize(s);
	max_index = find_max_index(s);
	temp = ft_lstlast(s);
	while (temp != NULL && temp->index == max_index)
	{
		max_index--;
		r--;
		temp = temp->prev;
	}
	return (r);
}

static void	small_algo(t_list **s_a, t_list **s_b, int l)
{
	int		total_r;
	int		max_runs;
	t_list	*temp;

	max_runs = get_max_runs(*s_a);
	total_r = ft_lstsize(*s_a);
	while (max_runs > 0)
	{
		temp = *s_a;
		if ((temp->index >> l) % 2 == 1)
			ra(s_a);
		else
			pb(s_b, s_a);
		max_runs--;
		total_r--;
	}
	while (total_r > 0)
	{
		ra(s_a);
		total_r--;
	}
	while (ft_lstsize(*s_b) > 0)
		pa(s_a, s_b);
}

/*static void	test_print(t_list *lst)
{
	lst = ft_lstlast(lst);
	while (lst != NULL)
	{
		ft_printf("%i, %i\n", lst->content, lst->index);
		lst = lst->prev;
	}
}*/

void	main_algo(t_list **stack_a, t_list **stack_b)
{
	int	max_loops;
	int	loops;

	max_loops = find_loops(*stack_a);
	loops = 0;
	while (loops < max_loops)
	{
		if (get_max_runs(*stack_a) == 0)
			break ;
		small_algo(stack_a, stack_b, loops);
		loops++;
	}
}
