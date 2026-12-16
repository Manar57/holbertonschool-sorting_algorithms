#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * using the Bubble sort algorithm
 * @array: the array to sort
 * @size: number of elements in the array
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, len;
	int tmp, swapped;

	if (array == NULL || size < 2)
		return;

	len = size;
	do {
		swapped = 0;
		for (i = 0; i < len - 1; i++)
		{
			if (array[i] > array[i + 1])
			{
				tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
				swapped = 1;
				print_array(array, size);
			}
		}
		len--;
	} while (swapped && len > 1);
}
