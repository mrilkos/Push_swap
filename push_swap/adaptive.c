/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:07:32 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:07:33 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	pick_by_disorder(double disorder)
{
	if (disorder < 0.2)
		return (SIMPLE);
	if (disorder < 0.5)
		return (MEDIUM);
	return (COMPLEX);
}

static void	set_info(t_data *d, int strat)
{
	if (strat == SIMPLE)
		d->cplx = "O(n^2)";
	else if (strat == MEDIUM)
		d->cplx = "O(n*sqrt(n))";
	else
		d->cplx = "O(n log n)";
	if (d->strat == ADAPTIVE)
		d->name = "Adaptive";
	else if (strat == SIMPLE)
		d->name = "Simple";
	else if (strat == MEDIUM)
		d->name = "Medium";
	else
		d->name = "Complex";
}

void	sort_stack(t_data *d)
{
	int	strat;

	strat = d->strat;
	if (strat == ADAPTIVE)
		strat = pick_by_disorder(d->disorder);
	set_info(d, strat);
	if (is_sorted(&d->a))
		return ;
	if (strat == SIMPLE)
		simple_sort(d);
	else if (strat == MEDIUM)
		medium_sort(d);
	else
		complex_sort(d);
}
