#include "lists.h"
#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>
/**
 * add_dnodeint - adding a new node to existing linked list
 * @head: first node of the list
 * @n: data inside the node
 * Return: new address or NULL
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{

	dlistint_t *new_node;

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
	{
		return (NULL);
	}
	new_node->n = n;
	new_node->next = NULL;
	new_node->prev = NULL;
	if (*head != NULL)
	{
		(*head)->prev = new_node;
		new_node->next = *head;
	}
	(*head) = new_node;
	return (new_node);
}
