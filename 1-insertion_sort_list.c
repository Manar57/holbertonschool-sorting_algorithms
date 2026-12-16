#include "sort.h"

/**
 * swap_with_prev - swaps a node with the node before it
 * @list: double pointer to the head of the list
 * @node: the node to move one position back
 */
void swap_with_prev(listint_t **list, listint_t *node)
{
	listint_t *prev = node->prev;

	prev->next = node->next;
	if (node->next)
		node->next->prev = prev;
	node->prev = prev->prev;
	node->next = prev;
	if (prev->prev)
		prev->prev->next = node;
	else
		*list = node;
	prev->prev = node;
}

/**
 * insertion_sort_list - sorts a doubly linked list of integers in
 * ascending order using the Insertion sort algorithm
 * @list: double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	node = (*list)->next;
	while (node)
	{
		next = node->next;
		while (node->prev && node->prev->n > node->n)
		{
			swap_with_prev(list, node);
			print_list(*list);
		}
		node = next;
	}
}
