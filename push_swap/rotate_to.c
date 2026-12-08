/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_to.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:05:42 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:05:43 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_pos(t_stack *s, int idx)
{
	t_node	*cur;
	int		pos;

	cur = s->top;
	pos = 0;
	while (cur && cur->index != idx)
	{
		cur = cur->next;
		pos++;
	}
	return (pos);
}

void	repeat(void (*op)(t_data *), t_data *d, int n)
{
	while (n > 0)
	{
		op(d);
		n--;
	}
}

/* bring the node with this index to the top of a, shortest way round */
void	top_a(t_data *d, int idx)
{
	int	pos;

	pos = find_pos(&d->a, idx);
	if (pos <= d->a.size / 2)
		repeat(ra, d, pos);
	else
		repeat(rra, d, d->a.size - pos);
}

void	top_b(t_data *d, int idx)
{
	int	pos;

	pos = find_pos(&d->b, idx);
	if (pos <= d->b.size / 2)
		repeat(rb, d, pos);
	else
		repeat(rrb, d, d->b.size - pos);
}
