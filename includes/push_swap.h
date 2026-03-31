/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 23:11:53 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 23:11:54 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
	int		original_size;
}	t_stack;

/* Stack operations */
t_stack	*create_stack(void);
void	free_stack(t_stack *stack);
void	push_back(t_stack *stack, int value);

/* Parsing */
int		parse_arguments(int argc, char **argv, t_stack *stack_a);

/* Operations */
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

/* Sorting Logic */
int		is_sorted(t_stack *stack);
void	sort_two(t_stack *a);
void	sort_three(t_stack *a);
void	sort_five(t_stack *a, t_stack *b);
int		find_min_position(t_stack *a);
void	apply_ranks(t_stack *stack);
int		get_target_pos(t_stack *a, int rank);

/* Phase 1: Dynamic Range */
void	push_to_b_phase(t_stack *a, t_stack *b);

/* Phase 2 */
void	optimize_and_push_back(t_stack *a, t_stack *b);

#endif