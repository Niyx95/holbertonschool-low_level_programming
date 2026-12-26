#include "lists.h"
#include <stddef.h>
#include <stdlib.h>
/**
	* delete_dnodeint_at_index - delete and free all nodes
	* @head: head pointer to pointer
	* @index: index of nodes that need to be deleted
	* Return: int
	*/
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *current, *prev_n, *next_n;
	unsigned int i;

	current = *head;
	i = 0;

	if (!head)
	{
		return (-1);
	}

	while (current != NULL && i < index)
	{
		current = current->next;
		i++;
	}
	if (!current)
	{
		return (-1);
	}

	prev_n = current->prev;
	next_n = current->next;
	if (prev_n != NULL)
	{
		prev_n->next = next_n;
	}
	else
	{
		*head = next_n;
	}
	if (next_n != NULL)
	{
		next_n->prev = prev_n;
	}
	free(current);
	return (1);
}
