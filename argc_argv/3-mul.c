#include <stdio.h>
#include "main.h"
#include <stddef.h>
#include <stdlib.h>
/**
 * main - Entry point
 * @argc: nuber of arguments provided
 * @argv: pointer to array of char
 *
 * Return: 0 (Successful)
 */
int main(int argc, char *argv[])
{
	int arguments, result;

	arguments = 3;
	result = 0;

	if (argc != arguments)
	{
		printf("Error");
		printf("\n");
		return (1);
	}
	result = atoi(argv[1]) * atoi(argv[2]);
	printf("%d\n", result);
	return (0);
}
