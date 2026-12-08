/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:07:14 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:07:15 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_bits(int n)
{
	int	bits;

	bits = 0;
	while ((n - 1) >> bits)
		bits++;
	return (bits);
}

/* one pass of binary radix sort on the indexes: 0-bits go to b, 1-bits stay */
static void	radix_pass(t_data *d, int bit)
{
	int	i;
	int	size;

	i = 0;
	size = d->a.size;
	while (i < size)
	{
		if ((d->a.top->index >> bit) & 1)
			ra(d);
		else
			pb(d);
		i++;
	}
	while (d->b.size > 0)
		pa(d);
}

void	complex_sort(t_data *d)
{
	int	bit;
	int	bits;

	bit = 0;
	bits = max_bits(d->a.size);
	while (bit < bits && !is_sorted(&d->a))
	{
		radix_pass(d, bit);
		bit++;
	}
}
