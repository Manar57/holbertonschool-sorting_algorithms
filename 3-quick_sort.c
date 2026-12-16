#include "sort.h"

/**
 * lomuto_partition - partitions a range using the Lomuto scheme
 * @array: the full array
 * @size: size of the full array
 * @low: first index of the partition
 * @high: last index of the partition (the pivot)
 *
 * Return: the final index of the pivot
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int i = low, j, tmp, pivot = array[high];

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j)
			{
				tmp = array[i];
				array[i] = array[j];
				array[j] = tmp;
				print_array(array, size);
			}
			i++;
		}
	}
	if (array[i] != pivot)
	{
		tmp = array[i];
		array[i] = array[high];
		array[high] = tmp;
		print_array(array, size);
	}
	return (i);
}

/**
 * quick_recursion - recursively sorts a range of the array
 * @array: the full array
 * @size: size of the full array
 * @low: first index of the range
 * @high: last index of the range
 */
void quick_recursion(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_recursion(array, size, low, p - 1);
		quick_recursion(array, size, p + 1, high);
	}
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm
 * @array: the array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_recursion(array, size, 0, (int)size - 1);
}
