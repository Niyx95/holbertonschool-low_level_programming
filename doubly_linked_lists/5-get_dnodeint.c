#include "lists.h"
#include <stddef.h>
/**
 * get_dnodeint_at_index - looks for a specific node in the linked list
 * @head: head of the list (first node)
 * @index: index of node, starting at 0
 *
 * Return: node index
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int i;
	dlistint_t *current;

	i = 0;
	current = head;

	if (!head)
	{
		return (NULL);
	}
	while (current != NULL && i < index)
	{
		current = current->next;
		i++;
	}
	if (!current)
	{
		return (NULL);
	}
	return (current);
}
