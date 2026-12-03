#include "lists.h"
#include <stdio.h>
#include <stddef.h>
/**
 * list_len -  get the len of the linked list
 * @h: list_t reference: list to print
 *
 * Return: size_t
 */
size_t list_len(const list_t *h)
{
	unsigned int i;

	i = 0;

	while (h != NULL)
	{
		h = h->next;
		i++;
	}
	return (i);
}
