#include "main.h"

/**
 * _putchar - Writes a single character to stdout
 * @c: The character to print
 *
 * Return: 1 on success, -1 on error
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_char - Prints a character from va_list
 * @args: The va_list containing the character
 *
 * Return: Number of characters printed (1)
 */
int print_char(va_list args)
{
	char c = va_arg(args, int);

	return (_putchar(c));
}

/**
 * print_string - Prints a string from va_list
 * @args: The va_list containing the string pointer
 *
 * Return: Number of characters printed
 */
int print_string(va_list args)
{
	char *str = va_arg(args, char *);
	int i = 0;

	if (str == NULL)
		str = "(null)";

	while (str[i] != '\0')
	{
		_putchar(str[i]);
		i++;
	}
	return (i);
}

/**
 * print_percent - Prints a literal percent sign
 * @args: Unused va_list parameter to match function pointer signature
 *
 * Return: Number of characters printed (1)
 */
int print_percent(va_list args)
{
	(void)args;
	return (_putchar('%'));
}
