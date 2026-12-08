/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:07:00 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:07:01 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	d;

	if (argc < 2)
		return (0);
	init_data(&d);
	set_opts(&d, argc, argv);
	if (!load_stack(&d, argc, argv))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	d.disorder = compute_disorder(&d.a);
	sort_stack(&d);
	if (d.bench)
		print_bench(&d);
	free_stack(&d.a);
	free_stack(&d.b);
	return (0);
}
