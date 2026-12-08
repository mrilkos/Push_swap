/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:07:21 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:07:22 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_str(char *s)
{
	int	len;

	len = 0;
	while (s[len])
		len++;
	write(2, s, len);
}

static void	put_nbr(int n)
{
	char	c;

	if (n >= 10)
		put_nbr(n / 10);
	c = '0' + n % 10;
	write(2, &c, 1);
}

/* disorder as a percentage with two decimals, done in integers */
static void	put_pct(double disorder)
{
	int	pct;

	pct = (int)(disorder * 10000 + 0.5);
	put_nbr(pct / 100);
	put_str(".");
	if (pct % 100 < 10)
		put_str("0");
	put_nbr(pct % 100);
	put_str("%");
}

/* names are packed 3 chars apiece: the first 8 have a space as padding */
static void	put_ops(t_data *d)
{
	int	i;

	i = 0;
	while (i < 11)
	{
		put_str("[bench] ");
		write(2, &"sa sb ss pa pb ra rb rr rrarrbrrr"[i * 3], 2 + (i >= 8));
		put_str(": ");
		put_nbr(d->ops[i]);
		put_str("\n");
		i++;
	}
}

void	print_bench(t_data *d)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
		total += d->ops[i++];
	put_str("[bench] disorder: ");
	put_pct(d->disorder);
	put_str("\n[bench] strategy: ");
	put_str(d->name);
	put_str(" / ");
	put_str(d->cplx);
	put_str("\n[bench] total_ops: ");
	put_nbr(total);
	put_str("\n");
	put_ops(d);
}
