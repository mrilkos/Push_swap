/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:07:26 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:07:27 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_opts(t_data *d, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!ft_strcmp(argv[i], "--simple"))
			d->strat = SIMPLE;
		else if (!ft_strcmp(argv[i], "--medium"))
			d->strat = MEDIUM;
		else if (!ft_strcmp(argv[i], "--complex"))
			d->strat = COMPLEX;
		else if (!ft_strcmp(argv[i], "--adaptive"))
			d->strat = ADAPTIVE;
		else if (!ft_strcmp(argv[i], "--bench"))
			d->bench = 1;
		i++;
	}
}

int	load_stack(t_data *d, int argc, char **argv)
{
	int	*t;
	int	n;

	n = count_tokens(argc, argv);
	if (n <= 0)
		return (0);
	t = malloc(sizeof(int) * n);
	if (!t)
		return (0);
	if (fill_ints(t, argc, argv) < 0 || has_dup(t, n)
		|| !build_stack(&d->a, t, n))
	{
		free(t);
		return (0);
	}
	free(t);
	assign_index(&d->a);
	return (1);
}
