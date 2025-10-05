#include "sort.h"
#include <stddef.h>

/**
 * insertion_sort_list - sorts linked list in asc order via Insertion sort
 * @list: doubly linked list
 *
 * Return: void
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node, *next, *n_next, *n_prev;

	node = *list;
	while (node != NULL)
	{
		next = node->next;
		while (node->prev != NULL && node->n < node->prev->n)
		{
			n_next = node->next, n_prev = node->prev;
			if (n_prev->prev != NULL)
				n_prev->prev->next = node;
			node->prev = n_prev->prev;
			n_prev->prev = node;
			n_prev->next = n_next;
			if (n_next != NULL)
				n_next->prev = n_prev;
			node->next = n_prev;
			if (node->prev == NULL)
				*list = node;
			print_list(*list);
		}
		node = next;
	}
}
