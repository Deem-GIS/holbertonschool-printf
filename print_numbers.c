#include "main.h"

/**
 * print_unsigned_rec - Recursively prints an unsigned integer
 * @n: The unsigned integer to print
 *
 * Return: Number of digits printed
 */
static int print_unsigned_rec(unsigned int n)
{
	int count = 0;

	if (n / 10)
		count += print_unsigned_rec(n / 10);

	count += _putchar((n % 10) + '0');
	return (count);
}

/**
 * print_int - Prints a signed integer (%d and %i)
 * @args: The va_list containing the integer to print
 *
 * Return: Number of characters printed
 */
int print_int(va_list args)
{
	int n = va_arg(args, int);
	unsigned int num;
	int count = 0;

	if (n < 0)
	{
		count += _putchar('-');
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
	{
		num = (unsigned int)n;
	}

	count += print_unsigned_rec(num);
	return (count);
}
