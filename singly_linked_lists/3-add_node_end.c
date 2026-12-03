#define _POSIX_C_SOURCE 200809L
#include "lists.h"
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
/**
 * string_len - get the length of the string
 * @str: string to check
 *
 * Return: int
 */
int string_len(const char *str)
{
	unsigned int i;

	i = 0;

	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}
/**
 * add_node_end - create a new node and add it to the end of the list
 * @head: the first node
 * @str: string to duplicate
 *
 * Return: new_node
 */
list_t *add_node_end(list_t **head, const char *str)
{
	list_t *new_node, *tmp;
	char *chr;
	unsigned int i;

	new_node = malloc(sizeof(list_t));
	if (head == NULL || str == NULL)
	{
		return (NULL);
	}
	if (new_node == NULL)
	{
		return (NULL);
	}
	chr = strdup(str);
	if (chr == NULL)
	{
		free(new_node);
		return (NULL);
	}
	i = string_len(str);
	new_node->len = i;
	new_node->str = chr;
	new_node->next = NULL;

	if (*head == NULL)
	{
		*head = new_node;
		return (new_node);
	}
	tmp = *head;
	while (tmp->next != NULL)
	{
		tmp = tmp->next;
	}
	tmp->next = new_node;
	return (new_node);
}
