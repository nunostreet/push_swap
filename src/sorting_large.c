/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_large.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 23:12:10 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 23:12:13 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	apply_ranks(t_stack *stack)
{
	t_node	*current;
	t_node	*compare;
	int		rank;

	if (!stack || !stack->top)
		return ;
	current = stack->top;
	while (current)
	{
		rank = 0;
		compare = stack->top;
		while (compare)
		{
			if (compare->value < current->value)
				rank++;
			compare = compare->next;
		}
		current->rank = rank;
		current = current->next;
	}
}

int	get_target_pos(t_stack *a, int rank)
{
	t_node	*cur;
	int		pos;
	int		best_pos;
	int		best_rank;

	cur = a->top;
	pos = 0;
	best_rank = 2147483647;
	best_pos = 0;
	while (cur)
	{
		if (cur->rank > rank && cur->rank < best_rank)
		{
			best_rank = cur->rank;
			best_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
	if (best_rank != 2147483647)
		return (best_pos);
	return (find_min_position(a));
}
