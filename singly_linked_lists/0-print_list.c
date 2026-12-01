#include "lists.h"
#include <stdio.h>
#include <stddef.h>
/**
 * print_list - print elements of a linked list
 * @h: variable name of the list_t struct
 *
 * Return: size_t
 */
size_t print_list(const list_t *h)
{
	int i = 0;

	while (h != NULL)
	{
		if (h->str == NULL)
		{
			printf("[0] (nil)\n");
		}
		else
		{
			printf("[%d]", h->len);
			printf("%.*s\n", h->len, h->str);
		}
		i++;
		h = h->next;
	}
	printf("\n");
	return (i);
}
