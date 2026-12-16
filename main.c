#include <stdio.h>
#include "ft_push_swap.h"

int	main(int argc, char **argv)
{
	t_input	in;
	int			n;
	size_t	*rank = NULL;
	t_stack		a;
	t_stack		b = {0};
	t_statitics	stats = {0};

	n = parse_args(argc, argv, &in);
	if (n == -1)
	{
		print_error();
		return (1);
	}
	if (n == 0)
		return (0);
	rank_values(in.arr, &rank, n);
	a = create_stack(in.arr, rank, n);
	free(rank);
	free(in.arr);
	display_stack(a);

	printf("The disorder is : %.2f\n", ft_disorder(a));
	if (in.strategy == 1)
		sort_simple(&a, &b, &stats);
	else if (in.strategy == 2)
		sort_medium(&a, &b, &stats);
	display_stack(a);
	// sa(&a, &stats);
	// display_stack(a);
	// pb(&a, &b, &stats);
	// display_stack(a);
	// display_stack(b);
	clear_memory(a);
	// clear_memory(b);
	return (0);
}