#include "main.h"
/**
 * check_divident - check weather a number is prime or not
 * @n: int to check
 * @x: int to check
 * Return: int
 */
int check_divident(int n, int x)
{
	if (x >= n)
	{
		return (1);
	}

	if (n % x == 0)
	{
		return (0);
	}

	x = check_divident(n, x + 1);

	return (x);
}
/**
 * is_prime_number - check if n is a prime number or not
 * @n: int to check
 * Return: int
 */
int is_prime_number(int n)
{
	int y;

	if (n <= 1)
	{
		return (0);
	}

	y = check_divident(n, 2);

	return (y);
}
