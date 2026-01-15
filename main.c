/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 15:51:18 by flaltens          #+#    #+#             */
/*   Updated: 2025/12/01 16:24:11 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*static void	test_print(t_list *lst)
{
	while (lst)
	{
		ft_printf("%i, %i\n", lst->content, lst->index);
		lst = lst->next;
	}
}*/

int	main(int c, char **args)
{
	t_list	*stack_a;
	t_list	*stack_b;

	if (c <= 1)
		return (0);
	check_args(c, args);
	stack_a = make_stack(c, args);
	check_dups(&stack_a);
	assign_indexes(&stack_a);
	stack_b = NULL;
	if (ft_lstsize(stack_a) <= 50)
		mini_algo(&stack_a, &stack_b);
	else
		main_algo(&stack_a, &stack_b);
	ft_lstclear(&stack_a);
}
