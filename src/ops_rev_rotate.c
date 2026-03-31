/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 23:08:28 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 23:09:47 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	rev_rotate_one(t_stack *stack)
{
	t_node	*last;

	if (!stack || stack->size < 2)
		return ;
	last = stack->top;
	while (last->next)
		last = last->next;
	last->prev->next = NULL;
	last->next = stack->top;
	stack->top->prev = last;
	stack->top = last;
	last->prev = NULL;
}

void	rra(t_stack *a)
{
	if (!a || !a->top || !a->top->next)
		return ;
	rev_rotate_one(a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	if (!b || !b->top || !b->top->next)
		return ;
	rev_rotate_one(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	if (!a || !a->top || !a->top->next || !b || !b->top || !b->top->next)
		return ;
	rev_rotate_one(a);
	rev_rotate_one(b);
	write(1, "rrr\n", 4);
}
