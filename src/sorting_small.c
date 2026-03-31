/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_small.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 22:58:04 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 22:58:05 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*cur;

	if (!stack || !stack->top)
		return (1);
	cur = stack->top;
	while (cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

void	sort_two(t_stack *a)
{
	if (!a || !a->top || !a->top->next)
		return ;
	if (a->top->rank > a->top->next->rank)
		sa(a);
}

void	sort_three(t_stack *a)
{
	int	x;
	int	y;
	int	z;

	if (!a || !a->top || !a->top->next || !a->top->next->next)
		return ;
	x = a->top->rank;
	y = a->top->next->rank;
	z = a->top->next->next->rank;
	if (x > y && y < z && x < z)
		sa(a);
	else if (x > y && y > z)
	{
		sa(a);
		rra(a);
	}
	else if (x > y && y < z && x > z)
		ra(a);
	else if (x < y && y > z && x < z)
	{
		sa(a);
		ra(a);
	}
	else if (x < y && y > z && x > z)
		rra(a);
}

int	find_min_position(t_stack *a)
{
	int		min;
	int		index;
	int		i;
	t_node	*tmp;

	if (!a || !a->top)
		return (0);
	min = a->top->value;
	index = 0;
	i = 0;
	tmp = a->top;
	while (tmp)
	{
		if (tmp->value < min)
		{
			min = tmp->value;
			index = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (index);
}

void	sort_five(t_stack *a, t_stack *b)
{
	int	pos;

	while (a->size > 3)
	{
		pos = find_min_position(a);
		if (pos <= a->size / 2)
			while (pos-- > 0)
				ra(a);
		else
		{
			pos = a->size - pos;
			while (pos-- > 0)
				rra(a);
		}
		pb(a, b);
	}
	sort_three(a);
	while (b->size > 0)
		pa(a, b);
}
