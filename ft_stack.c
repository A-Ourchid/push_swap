#include "ft_push_swap.h"

t_element *create_element(int value, size_t rank)
{
	t_element *element;

	element = malloc(sizeof(*element));
	if (!element)
		return (NULL);
	// TODO: propagate the error to other functions proprly
	element->value = value;
	element->rank = rank;
	element->prev = NULL;
	element->next = NULL;
	return element;
}

void push(t_stack *stack, t_element *element)
{
	element->prev = NULL;
	element->next = stack->top;
	if (stack->top)
		stack->top->prev = element;
	else
		stack->bottom = element;
	stack->top = element;
}

t_element* pull(t_stack *stack)
{
	t_element *pulled;

	pulled = stack->top;
	if (!pulled)
		return (NULL);
	stack->top = pulled->next;
	if (stack->top)
		stack->top->prev = NULL;
	else
		stack->bottom = NULL;
	pulled->next = NULL;
	pulled->prev = NULL;
	return pulled;
}

size_t sizeof_stack(t_element *top)
{
	size_t len;
	t_element *current;

	len = 0;
	current = top;
	while(current)
	{
		len++;
		current = current->next;
	}
	return (len);
}

void clear_memory(t_stack stack)
{
	t_element *current;
	t_element *next;

	current = stack.top;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
}

void display_stack(t_stack stack)
{
	size_t len = sizeof_stack(stack.top);
	size_t i = 0;

	t_element *current = stack.top;
	while (current)
	{
		printf("\t-----------------\n");
		printf("\t|\t%2d\t| <-- [%zu]\n", current->value, i);
		printf("\t-----------------\n");
		printf("\t\t V\n");
		current = current->next;
		i++;
	}
	printf("\t-----------------\n");
	printf("\t-------NULL------\n");
	printf("\t-----------------\n");
	printf("\n");
}

t_stack create_stack(int *arr, size_t *rank, size_t n)
{
	size_t i;
	t_stack stack = {NULL, NULL};
	t_element *element;

	i = n;
	while (i > 0)
	{
		element = create_element(arr[i - 1], rank[i - 1]);
		if (!element)
		{
			clear_memory(stack);
			stack.top = NULL;
			stack.bottom = NULL;
			return (stack);
		}
		push(&stack, element);
		i--;
	}
	return (stack);
}

