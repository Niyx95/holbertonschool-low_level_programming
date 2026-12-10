
#include "lists.h"
#include <stdlib.h>
#include <stddef.h>
/**
 * free_dlistint - free all nodes of a doubly linked list
 * @head: first node of linked list
 * Return: void
 */
void free_dlistint(dlistint_t *head)
{
	if (head == NULL)
	{
		free(head);
	}
	while (head->next != NULL)
	{
		head = head->next;
		free(head->prev);
	}
	free(head);
}
