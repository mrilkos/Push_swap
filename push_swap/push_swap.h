/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilelhoua <ilelhoua@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:05:49 by ilelhoua          #+#    #+#             */
/*   Updated: 2026/12/08 01:05:50 by ilelhoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
};

enum e_strat
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
};

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct s_data
{
	t_stack	a;
	t_stack	b;
	int		ops[11];
	int		strat;
	int		bench;
	double	disorder;
	char	*name;
	char	*cplx;
}	t_data;

/* ft_split.c */
char	**ft_split(char const *s, char c);

/* utils.c */
void	free_split(char **w);
int		has_dup(int *t, int n);
int		ft_strcmp(char *a, char *b);
int		is_sorted(t_stack *s);
int		ft_isqrt(int n);

/* parse.c */
int		parse_int(char *s, int *out);
int		is_flag(char *s);
int		count_tokens(int argc, char **argv);
int		fill_ints(int *t, int argc, char **argv);

/* args.c */
void	set_opts(t_data *d, int argc, char **argv);
int		load_stack(t_data *d, int argc, char **argv);

/* stack.c */
t_node	*new_node(int value);
void	free_stack(t_stack *s);
int		build_stack(t_stack *a, int *t, int n);
void	assign_index(t_stack *s);
void	init_data(t_data *d);

/* ops_core.c */
void	st_swap(t_stack *s);
void	st_push(t_stack *from, t_stack *to);
void	st_rotate(t_stack *s);
void	st_rrotate(t_stack *s);
void	emit(t_data *d, int op, char *name, int len);

/* ops_a.c */
void	sa(t_data *d);
void	sb(t_data *d);
void	ss(t_data *d);
void	pa(t_data *d);
void	pb(t_data *d);

/* ops_b.c */
void	ra(t_data *d);
void	rb(t_data *d);
void	rr(t_data *d);

/* ops_c.c */
void	rra(t_data *d);
void	rrb(t_data *d);
void	rrr(t_data *d);

/* disorder.c */
double	compute_disorder(t_stack *a);

/* rotate_to.c */
int		find_pos(t_stack *s, int idx);
void	repeat(void (*op)(t_data *), t_data *d, int n);
void	top_a(t_data *d, int idx);
void	top_b(t_data *d, int idx);

/* strategies */
void	simple_sort(t_data *d);
void	medium_sort(t_data *d);
void	complex_sort(t_data *d);
void	sort_stack(t_data *d);

/* bench.c */
void	print_bench(t_data *d);

#endif
