#include <stddef.h>
#include "lists.h"
#include <stdio.h>
/**
 * print_dlistint - prints all elements of the doubly linked list
 * @h: variable to struct type dlistint_t
 *
 *
 * Return: size_t int
 */
size_t print_dlistint(const dlistint_t *h)
{
	size_t i;

	i = 0;

	while (h != NULL)
	{
		printf("%d\n", h->n);
		h = h->next;
		i++;
	}
	return (i);
}
