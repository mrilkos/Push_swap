/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:05:34 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:05:35 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** selection sort: push the smallest remaining value to b, over and over.
** b only ever holds the smallest values, so the next one to push always has
** index b.size. Stops early once what is left in a is already sorted.
*/
void	simple_sort(t_data *d)
{
	while (d->a.size > 1 && !is_sorted(&d->a))
	{
		top_a(d, d->b.size);
		pb(d);
	}
	while (d->b.size > 0)
		pa(d);
}
