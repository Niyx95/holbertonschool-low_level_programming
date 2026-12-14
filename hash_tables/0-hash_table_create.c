#include "hash_tables.h"
#include <stdio.h>
#include <stdlib.h>
/**
 * hash_table_create - successfully creates a hash table
 * @size: size of the array
 *
 * Return: newly created hash table
 */
hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *new_hash_table;
	unsigned long int i;
	/*allocate space for hash_table struct*/
	new_hash_table = malloc(sizeof(hash_table_t));
	if (!new_hash_table)
	{
		return (NULL);
	}

	new_hash_table->size = size;
	/*allocate space for array*/
	new_hash_table->array = malloc(sizeof(hash_node_t *) * size);
	if (!new_hash_table->array)
	{
		free(new_hash_table);
		return (NULL);
	}
	i = 0;
	while (i < size)
	{
		new_hash_table->array[i] = NULL;
		i++;
	}
	return (new_hash_table);
}
