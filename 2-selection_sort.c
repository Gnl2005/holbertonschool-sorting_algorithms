#include "sort.h"
#include <stddef.h>

/**
 * selection_sort - sorts array of integers in asc order via the Selection sort
 * @array: array of integers
 * @size: size of array
 *
 * Return: void
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j, min;

	for (i = 0; i < size; i++)
	{
		min = i;
		for (j = i + 1; j < size; j++)
			if (array[min] > array[j])
				min = j;
		if (min != i)
		{
			array[i] += array[min];
			array[min] = array[i] - array[min];
			array[i] -= array[min];
			print_array(array, size);
		}
	}
}
