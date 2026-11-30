#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
/**
 * main - Entry point
 * @argc: numbers of passed arguments
 * @argv: pointer to an array of char
 *
 * Return: 0 (Successful)
 */
int main(int argc, char *argv[])
{
	int argument, total, i, j;

	argument = 2;
	if (argc < argument)
	{
		printf("0\n");
		return (0);
	}
	i = 1;
	total = 0;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j] != '\0')
		{
			if (!isdigit((unsigned char)(argv[i][j])))
			{
				printf("Error\n");
				return (1);
			}
			j++;
		}
		total += atoi(argv[i]);
		i++;
	}
	printf("%d\n", total);
	printf("\n");
	return (0);
}
