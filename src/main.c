/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 22:57:30 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 22:57:33 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

/* Rotates stack A until rank 0 is at the top.
Final step to ensure the list is sorted start-to-end. */

static void	final_rotate(t_stack *a)
{
	int	pos;

	pos = find_min_position(a);
	if (pos <= a->size / 2)
	{
		while (pos-- > 0)
			ra(a);
	}
	else
	{
		pos = a->size - pos;
		while (pos-- > 0)
			rra(a);
	}
}

static void	turk_sort(t_stack *a, t_stack *b)
{
	a->original_size = a->size;
	push_to_b_phase(a, b);
	optimize_and_push_back(a, b);
	final_rotate(a);
}

static int	validate_and_sort(t_stack *a, t_stack *b)
{
	apply_ranks(a);
	if (is_sorted(a))
		return (0);
	if (a->size == 2)
		sort_two(a);
	else if (a->size == 3)
		sort_three(a);
	else if (a->size <= 5)
		sort_five(a, b);
	else
		turk_sort(a, b);
	return (0);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	if (argc < 2)
		return (0);
	a = create_stack();
	b = create_stack();
	if (!a || !b || !parse_arguments(argc, argv, a))
	{
		free_stack(a);
		free_stack(b);
		write(2, "Error\n", 6);
		return (1);
	}
	if (a->size > 0)
		validate_and_sort(a, b);
	free_stack(a);
	free_stack(b);
	return (0);
}
