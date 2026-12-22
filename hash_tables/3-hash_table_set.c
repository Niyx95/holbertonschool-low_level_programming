#include "hash_tables.h"
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
/**
	* create_new_node - helper function that creates a new node
	* @key: key of the hash table
	* @value: value of the key
	* Return: new_node
  */
hash_node_t *create_new_node(const char *key, char *value)
{
	hash_node_t *new_node;

	new_node = malloc(sizeof(hash_node_t));

	if (new_node == NULL)
	{
		return (NULL);
	}
	new_node->key = strdup(key);
	if (new_node->key == NULL)
	{
		free(new_node);
		return (NULL);
	}
	new_node->value = value;
	return (new_node);
}
/**
	* hash_table_set - adding a new element to the table
	* @ht: hash table where to add the elemnt
	* @key: the key of the element
	* @value: value of the key
	* Return: 1 if success, 0 if fail
	*/
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	hash_node_t *new_node, *current;
	char *strcopy;

	if (ht == NULL || key == NULL || value == NULL)
	{
		return (0);
	}
	strcopy = strdup(value);
	if (strcopy == NULL)
	{
		return (0);
	}
	index = key_index((const unsigned char *)key, ht->size);
	current = ht->array[index];
	while (current != NULL)
	{
		if (strcmp(current->key, key) == 0)
		{
			free(current->value);
			current->value = strcopy;
			return (1);
		}
		current = current->next;
	}
	new_node = create_new_node(key, strcopy);
	if (new_node == NULL)
	{
		free(strcopy);
		return (0);
	}
	new_node->next = ht->array[index];
	ht->array[index] = new_node;
	return (1);
}
