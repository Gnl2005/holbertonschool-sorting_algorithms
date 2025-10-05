#include "sort.h"
#include <stddef.h>

/**
 * partition - Lomuto partition scheme
 * @array: array of integers
 * @lo: starting index of the partition
 * @hi: ending index of the partition
 * @size: size of array
 *
 * Return: index of the pivot after partitioning
 */
int partition(int *array, int lo, int hi, size_t size)
{
	int pivot, i, j;

	pivot = array[hi];
	i = lo - 1;
	for (j = lo; j < hi; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j && array[i] != array[j])
			{
				array[i] += array[j];
				array[j] = array[i] - array[j];
				array[i] -= array[j];
				print_array(array, size);
			}
		}
	}
	if (i + 1 != hi && array[i + 1] != array[hi])
	{
		array[i + 1] += array[hi];
		array[hi] = array[i + 1] - array[hi];
		array[i + 1] -= array[hi];
		print_array(array, size);
	}
	return (i + 1);
}

/**
 * quicksort - quick sort
 * @array: array of integers
 * @lo: starting index of the partition
 * @hi: ending index of the partition
 * @size: size of array
 *
 * Return: void
 */
void quicksort(int *array, int lo, int hi, size_t size)
{
	int p;

	if (lo >= hi || lo < 0)
		return;
	p = partition(array, lo, hi, size);
	quicksort(array, lo, p - 1, size);
	quicksort(array, p + 1, hi, size);
}

/**
 * quick_sort - sorts array of integers in ascending order using the Quick sort
 * @array: array of integers
 * @size: size of array
 *
 * Return: void
 */
void quick_sort(int *array, size_t size)
{
	quicksort(array, 0, size - 1, size);
}
