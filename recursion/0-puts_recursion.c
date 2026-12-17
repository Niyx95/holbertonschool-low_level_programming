#include "main.h"
#include <stdio.h>
/**
 * _puts_recursion - write a string to stdout using recusrion
 * @s: string to write
 * Return: nothing (void)
 */
void _puts_recursion(char *s)
{
	if (*s != '\0')
	{
		_putchar(*s);
		s++;
		_puts_recursion(s);
	}
	if (*s == '\0')
	{
		_putchar('\n');
	}
}
