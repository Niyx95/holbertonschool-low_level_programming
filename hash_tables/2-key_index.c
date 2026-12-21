#include "hash_tables.h"
#include <stddef.h>
#include <stdlib.h>
/**
 * hash_djb2 - implementation of the djb2 algorithm
 * @str: string used to generate hash value
 * Return: hash value
 */
unsigned long int hash_djb2(const unsigned char *str)
{
	unsigned long int hash;
	int c;

	hash = 5381;
	while ((c = *str++))
	{
		hash = ((hash << 5) + hash) + c; /* hash * 33 + c */
	}
	return (hash);
}
/**
 * key_index - provides index of a key
 * @key: pointer to the key to index
 * @size: size of the array of the hash table
 * Return: unsigned long int
 */
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
  unsigned long int index;

  if (key == NULL || size == 0)
    {
      return (0);
    }

  index = hash_djb2(key) % size;
  return (index);
}
