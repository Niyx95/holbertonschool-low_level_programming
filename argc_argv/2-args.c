#include <stdio.h>
#include "main.h"
/**
 * main - Entry point
 * @argc: - number of arguments passed
 * @argv: - pointer to char of array
 *
 * Return: 0 (Successfull)
 */
int main(int argc, char *argv[])
{
	int i;

	(void)argc;
	i = 0;
	while (i < argc)
	{
		printf("%s", argv[i]);
		printf("\n");
		i++;
	}
	return (0);
}

