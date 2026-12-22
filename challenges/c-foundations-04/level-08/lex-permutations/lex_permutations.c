#include <unistd.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdbool.h>

static size_t	gm_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

static void	swap_char(char *a, char *b)
{
	char	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

static void	sort_string(char *str, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (i < len)
	{
		j = i + 1;
		while (j < len)
		{
			if (str[i] > str[j])
				swap_char(&str[i], &str[j]);
			j++;
		}
		i++;
	}
}

static void	reverse_string(char *str, size_t start, size_t end)
{
	while (start < end)
	{
		swap_char(&str[start], &str[end]);
		start++;
		end--;
	}
}

static bool	next_permutation(char *str, size_t len)
{
	size_t	pivot;
	size_t	successor;

	if (len < 2)
		return (false);
	pivot = len - 1;
	while (pivot > 0 && str[pivot - 1] >= str[pivot])
		pivot--;
	if (pivot == 0)
		return (false);
	pivot--;
	successor = len - 1;
	while (str[successor] <= str[pivot])
		successor--;
	swap_char(&str[pivot], &str[successor]);
	reverse_string(str, pivot + 1, len - 1);
	return (true);
}

int	main(int argc, char **argv)
{
	size_t	len;
	size_t	i;
	char	*permutation;

	if (argc != 2)
		return (1);
	len = gm_strlen(argv[1]);
	permutation = malloc(len + 1);
	if (!permutation)
		return (1);
	i = 0;
	while (i < len)
	{
		permutation[i] = argv[1][i];
		i++;
	}
	permutation[len] = '\0';
	sort_string(permutation, len);
	do
	{
		write(1, permutation, len);
		write(1, "\n", 1);
	}
	while (next_permutation(permutation, len));
	free(permutation);
	return (0);
}
