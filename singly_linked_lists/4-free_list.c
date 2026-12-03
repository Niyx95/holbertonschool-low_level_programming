#include "lists.h"
#include <stdlib.h>
#include <stddef.h>
/**
 * free_list - frees all nodes of the linked list
 * @head: first node of the list
 *
 * Return: void (nothing)
 */
void free_list(list_t *head)
{
	list_t *current = head;
	list_t *next_node;

	while (current != NULL)
	{
		free(next_node->str);
		next_node = current->next;
		free(current);
		current = next_node;
	}
	head = NULL;
}

