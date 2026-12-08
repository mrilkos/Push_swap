/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_b.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:06:45 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:06:46 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_data *d)
{
	st_rotate(&d->a);
	emit(d, RA, "ra\n", 3);
}

void	rb(t_data *d)
{
	st_rotate(&d->b);
	emit(d, RB, "rb\n", 3);
}

void	rr(t_data *d)
{
	st_rotate(&d->a);
	st_rotate(&d->b);
	emit(d, RR, "rr\n", 3);
}
