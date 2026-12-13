#include "sort.h"

/**
 * swap_with_prev - swaps a node with the node right before it
 * @list: pointer to the head of the list
 * @node: node to move one position back
 */
static void swap_with_prev(listint_t **list, listint_t *node)
{
	listint_t *prev = node->prev;

	prev->next = node->next;
	if (node->next != NULL)
		node->next->prev = prev;
	node->prev = prev->prev;
	node->next = prev;
	if (prev->prev != NULL)
		prev->prev->next = node;
	else
		*list = node;
	prev->prev = node;
}

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: pointer to the head of the list
 *
 * Description: prints the list after each swap
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;
	curr = (*list)->next;
	while (curr != NULL)
	{
		next = curr->next;
		while (curr->prev != NULL && curr->prev->n > curr->n)
		{
			swap_with_prev(list, curr);
			print_list(*list);
		}
		curr = next;
	}
}
