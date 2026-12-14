#include "lists.h"
#include <stddef.h>
#include <stdlib.h>
/**
 * insert_dnodeint_at_index - adding a new node to specific index
 * @h: pointer to pointer to head
 * @idx: index of new node where it should go
 * @n: data stored inside the node
 * Return: new_node at specific index
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *new_node, *tmp, *next_node;
	unsigned int i;

	i = 0;
	tmp = *h;

	new_node = malloc(sizeof(dlistint_t));

	if (!new_node || !(*h))
	{
		free(new_node);
		return (NULL);
	}

	new_node->n = n;

	while (tmp != NULL && i < idx - 1)
	{
		tmp = tmp->next;
		i++;
	}
	if (!tmp)
	{
		free(new_node);
		return (NULL);
	}
	next_node = tmp->next;
	if (next_node)
	{
		next_node->prev = new_node;
	}
	new_node->next = tmp->next;
	new_node->prev = tmp;
	tmp->next = new_node;
	return (new_node);
}
