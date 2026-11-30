#include <stdio.h>
#include "main.h"
/**
 * main - Entry point
 * @argc: number of arguments passed
 * @argv: pointer to array of chars
 *
 * Return: 0 (Successful)
 */
int main(int argc, char *argv[])
{
	(void)argv;
	printf("%d\n", argc - 1);
	return (0);
}
