#include "lists.h"
#include <stddef.h>
/**
 * sum_dlistint - return the total sum of the holding value of the nodes.
 * @head: head of the linked list (fist node)
 *
 * Return: int
 */
int sum_dlistint(dlistint_t *head)
{
	int sum;
	dlistint_t *current;

	sum = 0;
	current = head;

	while (current != NULL)
	{
		sum += current->n;
		current = current->next;
	}
	return (sum);
}
