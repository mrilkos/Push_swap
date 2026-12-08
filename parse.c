#include <limits.h>
#include <stdlib.h>
#include <unistd.h>

static int	word_count(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

static char	*word_dup(char const *s, char c)
{
	char	*word;
	int		len;
	int		i;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_words(char **words, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		free(words[i]);
		i++;
	}
	free(words);
}

static int	fill_words(char **words, char const *s, char c, int count)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (s[i] && j < count)
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			words[j] = word_dup(s + i, c);
			if (!words[j])
			{
				free_words(words, j);
				return (0);
			}
			j++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	words[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**words;
	int		count;

	if (!s)
		return (NULL);
	count = word_count(s, c);
	words = malloc(sizeof(char *) * (count + 1));
	if (!words)
		return (NULL);
	if (!fill_words(words, s, c, count))
		return (NULL);
	return (words);
}
void	free_split(char **w)
{
	int	i;

	i = 0;
	while (w[i])
		free(w[i++]);
	free(w);
}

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

static int	count_tokens(int argc, char **argv)
{
	int		i;
	int		total;
	int		k;
	char	**w;

	i = 1;
	total = 0;
	while (i < argc)
	{
		w = ft_split(argv[i], ' ');
		if (!w)
			return (-1);
		k = 0;
		while (w[k])
			k++;
		total += k;
		free_split(w);
		i++;
	}
	return (total);
}

static int	fill_ints(int *t, int argc, char **argv)
{
	int		i;
	int		n;
	int		k;
	char	**w;

	i = 1;
	n = 0;
	while (i < argc)
	{
		w = ft_split(argv[i], ' ');
		if (!w)
			return (-1);
		k = -1;
		while (w[++k])
		{
			if (!parse_int(w[k], &t[n++]))
			{
				free_split(w);
				return (-1);
			}
		}
		free_split(w);
		i++;
	}
	return (n);
}

int	main(int argc, char **argv)
{
	int	*t;
	int	n;

	if (argc < 2)
		return (0);
	n = count_tokens(argc, argv);
	if (n <= 0)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	t = malloc(sizeof(int) * n);
	if (!t)
		return (1);
	if (fill_ints(t, argc, argv) < 0 || has_dup(t, n))
		error_exit(t);
	free(t);
	return (0);
}
