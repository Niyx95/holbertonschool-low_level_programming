#include "lists.h"
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
/**
 * add_node - adding a node to the existing linked list
 * @head: the head of the list (first node)
 * @str: string to duplicate and check
 *
 * Return: new node address to head
 */
list_t *add_node(list_t **head, const char *str)
{
	list_t *new_node;
	char *str_dup;

	if (head == NULL || str == NULL)
	{
		return (NULL);
	}

	new_node = malloc(sizeof(list_t));
	if (new_node == NULL)
	{
		return (NULL);
	}

	str_dup = strdup(str);
	if (str_dup == NULL)
	{
		free(new_node);
		return (NULL);
	}
	new_node->str = str_dup;
	new_node->len = strlen(str);
	new_node->next = *head;
	*head = new_node;
	return (new_node);
}
