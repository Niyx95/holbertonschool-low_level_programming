#include "hash_tables.h"
#include <stddef.h>
#include <stdlib.h>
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
