#include <stdio.h>
#include <stdlib.h>

typedef struct s_data
{
	char	**argv;
	int		argc;
	int		target;
	int		*subset;
}	t_data;

static void	print_subset(int *subset, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		if (i > 0)
			printf(" ");
		printf("%d", subset[i]);
		i++;
	}
	printf("\n");
}

static void	find_subsets(t_data *data, int index, long long sum,
		int count)
{
	int	value;

	if (index == data->argc)
	{
		if (sum == data->target)
			print_subset(data->subset, count);
		return ;
	}
	value = atoi(data->argv[index]);
	data->subset[count] = value;
	find_subsets(data, index + 1, sum + value, count + 1);
	find_subsets(data, index + 1, sum, count);
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc < 3)
		return (1);
	data.argv = argv;
	data.argc = argc;
	data.target = atoi(argv[1]);
	data.subset = malloc(sizeof(int) * (argc - 2));
	if (!data.subset)
		return (1);
	find_subsets(&data, 2, 0, 0);
	free(data.subset);
	return (0);
}
