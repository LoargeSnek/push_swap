/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 11:21:41 by flaltens          #+#    #+#             */
/*   Updated: 2025/10/06 11:21:45 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (*lst == NULL)
	{
		new->prev = NULL;
		new->next = NULL;
		*lst = new;
		return ;
	}
	new->next = *lst;
	(*lst)->prev = new;
	*lst = new;
}
/*
#include <stdio.h>

int	main(void)
{
	char	*s1 = "Hello ";
	char	*s2 = "World";
	t_list	*tmp;
	t_list	*lst = ft_lstnew(1);
	t_list	*new = ft_lstnew(5);
	
	t_list	**big = &lst;
	ft_lstadd_front(big, new);
	tmp = ft_lstlast(*big);
	while (tmp)
	{
		printf("%i", tmp->content);
		tmp = tmp->prev;
	}
	printf("\n");
}*/
