#include <limits.h>
#include <stdlib.h>
#include <unistd.h>

static int	parse_int(char *s, int *out)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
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

static int	has_dup(int *t, int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n - 1)
	{
		j = i + 1;
		while (j < n)
		{
			if (t[i] == t[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

static void	error_exit(int *t)
{
	free(t);
	write(2, "Error\n", 6);
	exit(1);
}

int	main(int argc, char **argv)
{
	int	*t;
	int	i;

	if (argc < 2)
		return (0);
	t = malloc(sizeof(int) * (argc - 1));
	if (!t)
		return (1);
	i = 0;
	while (i < argc - 1)
	{
		if (!parse_int(argv[i + 1], &t[i]))
			error_exit(t);
		i++;
	}
	if (has_dup(t, argc - 1))
		error_exit(t);
	free(t);
	return (0);
}
