/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_c.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:06:23 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:06:24 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_data *d)
{
	st_rrotate(&d->a);
	emit(d, RRA, "rra\n", 4);
}

void	rrb(t_data *d)
{
	st_rrotate(&d->b);
	emit(d, RRB, "rrb\n", 4);
}

void	rrr(t_data *d)
{
	st_rrotate(&d->a);
	st_rrotate(&d->b);
	emit(d, RRR, "rrr\n", 4);
}
