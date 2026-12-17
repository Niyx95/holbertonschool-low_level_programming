#include "main.h"
/**
 * sqrt_finder - compute sqrt of n
 * @n: no to compute
 * @x: candidate
 * Return: int
 */
int sqrt_finder(int n, int x)
{
	int sqrt;

	sqrt = x * x;
	if (sqrt == n)
	{
		return (x);
	}
	if (sqrt > n)
	{
		return (-1);
	}
	n = sqrt_finder(n, x + 1);
	return (n);
}
/**
 * _sqrt_recursion - calculate square root of n
 * @n: n to calculate
 * Return: int
 */
int _sqrt_recursion(int n)
{
	int x;

	x = 0;

	x = sqrt_finder(n, x + 1);

	return (x);
}
