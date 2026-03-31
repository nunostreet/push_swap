/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_phase_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nstreet- <nstreet-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 22:58:11 by nstreet-          #+#    #+#             */
/*   Updated: 2026/01/13 22:58:12 by nstreet-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	push_to_b_phase(t_stack *a, t_stack *b)
{
	int	i;
	int	range;

	i = 0;
	if (a->original_size <= 100)
		range = 15;
	else
		range = 33;
	while (a->size > 0)
	{
		if (a->top->rank <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if (a->top->rank <= i + range)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
	}
}
