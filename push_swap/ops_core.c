/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_core.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:05:59 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:06:00 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	st_swap(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (s->size < 2)
		return ;
	first = s->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	s->top = second;
}

void	st_push(t_stack *from, t_stack *to)
{
	t_node	*n;

	if (!from->top)
		return ;
	n = from->top;
	from->top = n->next;
	n->next = to->top;
	to->top = n;
	from->size--;
	to->size++;
}

void	st_rotate(t_stack *s)
{
	t_node	*first;
	t_node	*last;

	if (s->size < 2)
		return ;
	first = s->top;
	s->top = first->next;
	last = s->top;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

void	st_rrotate(t_stack *s)
{
	t_node	*last;
	t_node	*prev;

	if (s->size < 2)
		return ;
	prev = s->top;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	last->next = s->top;
	s->top = last;
}

void	emit(t_data *d, int op, char *name, int len)
{
	d->ops[op]++;
	write(1, name, len);
}
