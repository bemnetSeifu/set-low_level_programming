#include "main.h"

/**
 * find_sqrt - searches the natural square root of n, starting at i
 * @n: the number to find the square root of
 * @i: the candidate to try
 *
 * Return: the natural square root of n, or -1 if it has none
 */
int find_sqrt(int n, int i)
{
	if (i > n / i)
		return (-1);
	if (i * i == n)
		return (i);
	return (find_sqrt(n, i + 1));
}

/**
 * _sqrt_recursion - returns the natural square root of a number
 * @n: the number
 *
 * Return: the natural square root of n, or -1 if it has none
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);
	if (n == 0)
		return (0);
	return (find_sqrt(n, 1));
}
