#include <stdio.h>
#include "main.h"
/**
 * main - Entry point
 * @argc: counter of arguments
 * @argv: pointer to array of chars
 *
 * Return: 0 (Successfull)
 */
int main(int argc, char *argv[])
{
	(void)argc;
	printf("%s\n", *argv);
	return (0);
}
