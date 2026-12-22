#include "hash_tables.h"
#include <stdio.h>
#include <stddef.h>
/**
	* hash_table_print - print every key value pair of the hash table.
	* @ht: hash table to check
	* Return: nothing
	*/
void hash_table_print(const hash_table_t *ht)
{
	hash_node_t *current;
	unsigned long int i, first;

	if (ht == NULL)
	{
		return;
	}

	i = 0;

	printf("{");
	while (i < ht->size)
	{
		current = ht->array[i];

		while (current != NULL)
		{
			if (!first)
			{
				printf(", ");
			}
			printf("'%s' : '%s'", current->key, current->value);
			current = current->next;
			first = 0;
		}
		i++;
	}
	printf("}\n");
}
