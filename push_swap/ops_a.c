/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_a.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:06:49 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:06:50 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_data *d)
{
	st_swap(&d->a);
	emit(d, SA, "sa\n", 3);
}

void	sb(t_data *d)
{
	st_swap(&d->b);
	emit(d, SB, "sb\n", 3);
}

void	ss(t_data *d)
{
	st_swap(&d->a);
	st_swap(&d->b);
	emit(d, SS, "ss\n", 3);
}

void	pa(t_data *d)
{
	st_push(&d->b, &d->a);
	emit(d, PA, "pa\n", 3);
}

void	pb(t_data *d)
{
	st_push(&d->a, &d->b);
	emit(d, PB, "pb\n", 3);
}
