#include "sort.h"

/**
 * swap_ints - swaps two integers in an array and prints the array
 * @array: the whole array (for printing)
 * @size: size of the whole array
 * @a: first element
 * @b: second element
 */
static void swap_ints(int *array, size_t size, int *a, int *b)
{
	int tmp;

	if (a == b || *a == *b)
		return;
	tmp = *a;
	*a = *b;
	*b = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions a subarray using the Lomuto scheme
 * @array: the whole array
 * @size: size of the whole array
 * @low: first index of the partition
 * @high: last index of the partition (pivot)
 *
 * Return: final index of the pivot
 */
static size_t lomuto_partition(int *array, size_t size, size_t low,
			       size_t high)
{
	int pivot = array[high];
	size_t i = low, j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap_ints(array, size, &array[i], &array[j]);
			i++;
		}
	}
	swap_ints(array, size, &array[i], &array[high]);
	return (i);
}

/**
 * quick_sort_rec - recursively sorts a partition
 * @array: the whole array
 * @size: size of the whole array
 * @low: first index of the partition
 * @high: last index of the partition
 */
static void quick_sort_rec(int *array, size_t size, size_t low, size_t high)
{
	size_t p;

	if (low >= high)
		return;
	p = lomuto_partition(array, size, low, high);
	if (p > low)
		quick_sort_rec(array, size, low, p - 1);
	quick_sort_rec(array, size, p + 1, high);
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: array to sort
 * @size: number of elements in @array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_rec(array, size, 0, size - 1);
}
