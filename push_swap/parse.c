/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:05:54 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:05:55 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_int(char *s, int *out)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	if (s[i] == '+' || s[i] == '-')
		if (s[i++] == '-')
			sign = -1;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		res = res * 10 + (s[i++] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			return (0);
	}
	*out = (int)(res * sign);
	return (1);
}

int	is_flag(char *s)
{
	return (!ft_strcmp(s, "--simple") || !ft_strcmp(s, "--medium")
		|| !ft_strcmp(s, "--complex") || !ft_strcmp(s, "--adaptive")
		|| !ft_strcmp(s, "--bench"));
}

int	count_tokens(int argc, char **argv)
{
	int		i;
	int		total;
	int		k;
	char	**w;

	i = 1;
	total = 0;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
		{
			w = ft_split(argv[i], ' ');
			if (!w)
				return (-1);
			k = 0;
			while (w[k])
				k++;
			total += k;
			free_split(w);
		}
		i++;
	}
	return (total);
}

static int	fill_one(int *t, int *n, char *arg)
{
	char	**w;
	int		k;

	w = ft_split(arg, ' ');
	if (!w)
		return (0);
	k = 0;
	while (w[k])
	{
		if (!parse_int(w[k], &t[*n]))
		{
			free_split(w);
			return (0);
		}
		(*n)++;
		k++;
	}
	free_split(w);
	return (1);
}

int	fill_ints(int *t, int argc, char **argv)
{
	int	i;
	int	n;

	i = 1;
	n = 0;
	while (i < argc)
	{
		if (!is_flag(argv[i]) && !fill_one(t, &n, argv[i]))
			return (-1);
		i++;
	}
	return (n);
}
