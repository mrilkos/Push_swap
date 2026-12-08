/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:06:53 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:06:54 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** chunk sort: push values to b a chunk at a time, smaller ones to the bottom
** of b. Then pull back the biggest value each time (b is always 0..size-1).
*/
static void	push_chunks(t_data *d, int range)
{
	int	pushed;

	pushed = 0;
	while (d->a.size > 0)
	{
		if (d->a.top->index <= pushed)
		{
			pb(d);
			if (d->b.size > 1)
				rb(d);
			pushed++;
		}
		else if (d->a.top->index <= pushed + range)
		{
			pb(d);
			pushed++;
		}
		else
			ra(d);
	}
}

static void	pull_back(t_data *d)
{
	while (d->b.size > 0)
	{
		top_b(d, d->b.size - 1);
		pa(d);
	}
}

void	medium_sort(t_data *d)
{
	int	range;

	range = ft_isqrt(d->a.size) * 3 / 2;
	if (range < 1)
		range = 1;
	push_chunks(d, range);
	pull_back(d);
}
