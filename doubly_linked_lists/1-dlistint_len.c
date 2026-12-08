#include "lists.h"
#include <stdio.h>
#include <stddef.h>
/**
 * dlistint_len - prints the number of elements of the linked list
 * @h: head of the struct
 * Return: size_t
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t i;

	i = 0;

	if (h == NULL)
	{
		return (0);
	}
	while (h != NULL)
	{
		h = h->next;
		i++;
	}
	return (i);
}
