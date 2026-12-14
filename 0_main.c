#include "push_swap.h"

void	print_result(t_options *options, int *numbers, int count)
{
	char	*names[] = {"Adaptive", "Simple", "Medium", "Complex"};
	int			i;

	printf("Mode: %s\n", names[options->mode]);
	printf("Benchmark: %s\n", options->bench ? "ON" : "OFF");
	i = 0;
	while (i < count)
		printf("[%d]\n", numbers[i++]);
}

 int	count_list(char **words)
{
	int	count;

	count = 0;
	while (words[count])
		count++;
	return (count);
}

static int	parsing(char **argv, int argc, t_options *options, int **numbers)
{
	char	**words;
	int		count;

	words = split_arguments(argc, argv);
	if (!words)
		error_exit(NULL, NULL);
	*numbers = malloc(sizeof(int) * count_list(words));
	if (!*numbers || !parse_options(words, options))
		error_exit(words, *numbers);
	count = parse_numbers(words, *numbers);
	free_words(words);
	return (count);
}

int	main(int argc, char **argv)
{
	t_options	options;
	int			*numbers;
	int			count;

	if (argc < 2)
		return (0);
	options = (t_options){0};
	count = parsing(argv, argc, &options, &numbers);
	print_result(&options, numbers, count);
	free(numbers);
	return (0);
}0




