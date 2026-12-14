#include "../push_swap.h"
#include <stdio.h>


//int rank(parsed *data)
//{
//	int *aux;
//	int (i) , (j), (tmp1);

//	aux = malloc(sizeof(int) * data->stack_a->capacity);
//	if (!aux)
//		return (0);
//	i = 0;
//	while (i < data->stack_a->capacity)
//	{
//		aux[i] = data->stack_a->stack[i];
//		i++;
//	}
//	i = 0;
//	while (i < data->stack_a->capacity)
//	{
//		j = i + 1;
//		while (j < data->stack_a->capacity)
//		{
//			if (aux[i] > aux[j])
//			{
//				tmp1 = aux[i];
//				aux[i] = aux[j];
//				aux[j] = tmp1;
//			}
//			j++;
//		}
//		i++;
//	}
//	i = 0;
//	while (i < data->stack_a->capacity)
//	{
//		j = 0;
//		while (j < data->stack_a->capacity)
//		{
//			if (data->stack_a->stack[j] == aux[i])
//			{
//				data->stack_a->stack[j] == i;
//				break;
//			}
//			j++;

//		i++;
//	}
//	return (1);
//}

void rank(parsed *data)
{
	int (rank), (i), (j), (id);

	i = 0;
	id = 0;
	rank = 0;
	while (i < data->stack_a->capacity)
	{
		j = 0 ;
		while (j < data->stack_a->capacity)
		{
			
			j++;
		}
		rank++;
		i++;
	}
}

void algo_medium(parsed *data)
{
	
	printf("%s\n", "before:");
	int i = 0;
	while (i < data->stack_a->capacity)
	{
		printf("%d\n", data->stack_a->stack[i]);
		i++;
	}
	rank(data);
	printf("%s\n", "after:");
	i = 0;
	while (i < data->stack_a->capacity)
	{
		printf("%d\n", data->stack_a->stack[i]);
		i++;
	}
	
}