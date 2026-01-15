/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:00:22 by flaltens          #+#    #+#             */
/*   Updated: 2025/11/24 13:29:34 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indexes(t_list **stack)
{
	t_list	*iter;
	t_list	*temp;
	int		size;
	int		i;

	i = 0;
	size = ft_lstsize(*stack);
	while (i < size)
	{
		iter = (*stack)->next;
		temp = *stack;
		while (temp->index != -1)
			temp = temp->next;
		while (iter != NULL)
		{
			if (temp->content >= iter->content && iter->index == -1)
			{
				temp = iter;
			}
			iter = iter->next;
		}
		temp->index = i;
		i++;
	}
}
