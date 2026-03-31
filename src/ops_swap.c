/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 22:57:50 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 22:57:52 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	swap_node_content(t_node *node1, t_node *node2)
{
	int	temp_value;
	int	temp_rank;

	temp_value = node1->value;
	temp_rank = node1->rank;
	node1->value = node2->value;
	node1->rank = node2->rank;
	node2->value = temp_value;
	node2->rank = temp_rank;
}

void	sa(t_stack *a)
{
	if (!a || !a->top || !a->top->next)
		return ;
	swap_node_content(a->top, a->top->next);
	write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	if (!b || !b->top || !b->top->next)
		return ;
	swap_node_content(b->top, b->top->next);
	write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	if (!a || !a->top || !a->top->next)
		return ;
	if (!b || !b->top || !b->top->next)
		return ;
	swap_node_content(a->top, a->top->next);
	swap_node_content(b->top, b->top->next);
	write(1, "ss\n", 3);
}
