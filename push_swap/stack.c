/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:05:28 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:05:29 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*n;

	n = malloc(sizeof(t_node));
	if (!n)
		return (NULL);
	n->value = value;
	n->index = 0;
	n->next = NULL;
	return (n);
}

void	free_stack(t_stack *s)
{
	t_node	*tmp;

	while (s->top)
	{
		tmp = s->top->next;
		free(s->top);
		s->top = tmp;
	}
	s->size = 0;
}

int	build_stack(t_stack *a, int *t, int n)
{
	int		i;
	t_node	*node;

	i = n - 1;
	while (i >= 0)
	{
		node = new_node(t[i]);
		if (!node)
		{
			free_stack(a);
			return (0);
		}
		node->next = a->top;
		a->top = node;
		a->size++;
		i--;
	}
	return (1);
}

void	assign_index(t_stack *s)
{
	t_node	*cur;
	t_node	*other;
	int		rank;

	cur = s->top;
	while (cur)
	{
		rank = 0;
		other = s->top;
		while (other)
		{
			if (other->value < cur->value)
				rank++;
			other = other->next;
		}
		cur->index = rank;
		cur = cur->next;
	}
}

void	init_data(t_data *d)
{
	int	i;

	d->a.top = NULL;
	d->a.size = 0;
	d->b.top = NULL;
	d->b.size = 0;
	i = 0;
	while (i < 11)
		d->ops[i++] = 0;
	d->strat = ADAPTIVE;
	d->bench = 0;
	d->disorder = 0;
	d->name = "";
	d->cplx = "";
}
