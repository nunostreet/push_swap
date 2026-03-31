/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_phase_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 23:12:22 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 23:12:26 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

/*  Converts a raw index (0 up to size) into a distance from the top.
 - Returns positive integer for top half (rotate up).
 - Returns negative integer for bottom half (rotate down). */
static int	get_step_count(int idx, int size)
{
	if (idx <= size / 2)
		return (idx);
	return (-(size - idx));
}

/*  Calculates the total moves required to move a specific node from B to A.
 OPTIMIZATION: If both stacks rotate same direction (both positive/negative),
 we only pay the cost of the larger rotation (using rr/rrr). */
static int	calculate_total_cost(t_stack *a, t_stack *b, int b_idx, int a_idx)
{
	int	b_s;
	int	a_s;

	b_s = get_step_count(b_idx, b->size);
	a_s = get_step_count(a_idx, a->size);
	if ((b_s > 0 && a_s > 0) || (b_s < 0 && a_s < 0))
	{
		if (b_s < 0)
		{
			b_s = -b_s;
			a_s = -a_s;
		}
		if (b_s > a_s)
			return (b_s);
		return (a_s);
	}
	if (b_s < 0)
		b_s = -b_s;
	if (a_s < 0)
		a_s = -a_s;
	return (b_s + a_s);
}

/*  Executes the optimal move sequence found.
 - Performs simultaneous rotations (rr/rrr) first.
 - Finishes with single rotations (ra/rb/rra/rrb).
 - Pushes the element to A (pa). */
static void	execute_move(t_stack *a, t_stack *b, int best_a, int best_b)
{
	int	b_steps;
	int	a_steps;

	b_steps = get_step_count(best_b, b->size);
	a_steps = get_step_count(best_a, a->size);
	while (b_steps > 0 && a_steps > 0 && b_steps-- && a_steps--)
		rr(a, b);
	while (b_steps < 0 && a_steps < 0 && b_steps++ && a_steps++)
		rrr(a, b);
	while (b_steps > 0 && b_steps--)
		rb(b);
	while (b_steps < 0 && b_steps++)
		rrb(b);
	while (a_steps > 0 && a_steps--)
		ra(a);
	while (a_steps < 0 && a_steps++)
		rra(a);
	pa(a, b);
}

/* Scans every node in Stack B to find the "cheapest" one to move.
Updates pointers *best_a and *best_b with the indices of the winner. */

static void	find_best_move(t_stack *a, t_stack *b, int *best_a, int *best_b)
{
	t_node	*curr;
	int		idx;
	int		target;
	int		cost;
	int		min_cost;

	curr = b->top;
	idx = 0;
	min_cost = 2147483647;
	while (curr)
	{
		target = get_target_pos(a, curr->rank);
		cost = calculate_total_cost(a, b, idx, target);
		if (cost < min_cost)
		{
			min_cost = cost;
			*best_b = idx;
			*best_a = target;
		}
		curr = curr->next;
		idx++;
	}
}

/* Finds the cheapest move and executes it until B is empty. */
void	optimize_and_push_back(t_stack *a, t_stack *b)
{
	int	best_a;
	int	best_b;

	while (b->size > 0)
	{
		find_best_move(a, b, &best_a, &best_b);
		execute_move(a, b, best_a, best_b);
	}
}
