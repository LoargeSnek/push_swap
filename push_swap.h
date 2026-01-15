/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 15:46:08 by flaltens          #+#    #+#             */
/*   Updated: 2025/11/28 13:20:44 by flaltens         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "./libft/libft.h"

//check_input.c
void	check_args(int c, char **args);
void	check_dups(t_list **stack_a);

//error_hand.c
void	print_exit(void);
void	free_args(char **args);

//stack_utils.c
t_list	*make_stack(int c, char **args);

//index_utils.c
void	assign_indexes(t_list **stack);

//swap.c
void	sa(t_list *stack_a);
void	sb(t_list *stack_b);
void	ss(t_list *stack_a, t_list *stack_b);

//push.c
void	pa(t_list **stack_a, t_list **stack_b);
void	pb(t_list **stack_b, t_list **stack_a);

//rotate.c
void	ra(t_list **stack_a);
void	rb(t_list **stack_b);
void	rr(t_list **stack_a, t_list **stack_b);

//rev_rotate.c
void	rra(t_list **stack_a);
void	rrb(t_list **stack_b);
void	rrr(t_list **stack_a, t_list **stack_b);

//algo.c
void	main_algo(t_list **stack_a, t_list **stack_b);
int		get_max_runs(t_list *s);

//algo_mini.c
void	mini_algo(t_list **stack_a, t_list **stack_b);

#endif
