/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 15:39:09 by flaltens          #+#    #+#             */
/*   Updated: 2025/11/13 16:05:09 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **stack_a, t_list **stack_b)
{
	t_list	*t;

	t = (*stack_b)->next;
	ft_lstadd_front(stack_a, *stack_b);
	*stack_b = t;
	ft_printf("pa\n");
}

void	pb(t_list **stack_b, t_list **stack_a)
{
	t_list	*t;

	t = (*stack_a)->next;
	ft_lstadd_front(stack_b, *stack_a);
	*stack_a = t;
	ft_printf("pb\n");
}
