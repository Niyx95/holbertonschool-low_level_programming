#include "variadic_functions.h"
#include <stdarg.h>
#include <stdio.h>
#include <stddef.h>
/**
 * print_all - print anything
 * @*:  pointer to a char
 * @format: list of types passed in
 *
 * Return: void (nothing)
 */
void print_all(const char * const format, ...)
{
	char *s;
	int i;
	va_list list;
	char *separator;

	va_start(list, format);

	i = 0;
	separator = "";
	while (format != NULL && format[i] != '\0')
	{
		switch (format[i])
		{
			case 'c':
				printf("%s%c", separator, va_arg(list, int));
				separator = ", ";
				break;
			case 's':
				s = va_arg(list, char *);
				if (s == NULL)
				{
					s = "(nil)";
				}
				printf("%s%s", separator, s);
				separator = ", ";
				break;
			case 'f':
				printf("%s%f", separator, va_arg(list, double));
				separator = ", ";
				break;
			case 'i':
				printf("%s%d", separator, va_arg(list, int));
				separator = ", ";
				break;
		}
		i++;
	}
	va_end(list);
	printf("\n");
}
