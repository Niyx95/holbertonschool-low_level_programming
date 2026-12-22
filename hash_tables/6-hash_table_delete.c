#include "hash_tables.h"
#include <stddef.h>
#include <stdlib.h>
/**
	* hash_table_delete - delete a key, value pari from the hash table
	* @ht: hash table to check
	* Return: nothing
	*/
void hash_table_delete(hash_table_t *ht)
{
	unsigned long int i;
	hash_node_t *current, *tmp;

	if (ht == NULL)
	{
		return;
	}

	i = 0;
	while (i < ht->size)
	{
		current = ht->array[i];
		while (current != NULL)
		{
			tmp = current;
			current = current->next;
			free(tmp->value);
			free(tmp->key);
			free(tmp);
		}
		i++;
	}
	free(ht->array);
	free(ht);
}
