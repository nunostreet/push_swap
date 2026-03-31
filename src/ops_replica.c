/* ops_push */

#include "push_swap.h"

static void	ops_push(t_stack *from, t_stack *to)
{
	t_node	*node;

	node = from->top;
	from->top = node->next;
	if (from->top)
		from->top->prev = NULL;
}