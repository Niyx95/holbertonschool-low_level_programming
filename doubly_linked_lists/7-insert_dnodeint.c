#include "lists.h"
#include <stddef.h>
#include <stdlib.h>
/**
	* insert_at_head - adds a new node at the start of the list
	* @h: pointer to pointer to head
	* @new_node: new node
	* Return: new node
	*/
dlistint_t *insert_at_head(dlistint_t **h, dlistint_t *new_node)
{
		new_node->prev = NULL;
		new_node->next = *h;
		if (*h)
		{
			(*h)->prev = new_node;
		}
		*h = new_node;
		return (new_node);
}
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
	unsigned int i = 0;

	tmp = *h;
	new_node = malloc(sizeof(dlistint_t));

	if (!new_node)
	{
		return (NULL);
	}

	new_node->n = n;
	if (idx == 0)
	{
		return (insert_at_head(h, new_node));
	}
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
