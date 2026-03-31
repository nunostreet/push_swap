/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 22:57:36 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 22:57:38 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	push_node(t_stack *from, t_stack *to)
{
	t_node	*node;

	if (!from || !from->top)
		return ;
	node = from->top;
	from->top = node->next;
	if (from->top)
		from->top->prev = NULL;
	from->size--;
	node->next = to->top;
	if (to->top)
		to->top->prev = node;
	node->prev = NULL;
	to->top = node;
	to->size++;
}

void	pa(t_stack *a, t_stack *b)
{
	push_node(b, a);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	push_node(a, b);
	write(1, "pb\n", 3);
}
