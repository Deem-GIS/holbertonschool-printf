#include "main.h"

/**
 * handle_specifier - Processes a single format directive after '%'
 * @spec: The character following '%'
 * @args: The active va_list
 *
 * Return: Number of characters printed
 */
static int handle_specifier(char spec, va_list args)
{
	int (*func)(va_list) = get_print_func(spec);

	if (func != NULL)
		return (func(args));

	_putchar('%');
	_putchar(spec);
	return (2);
}

/**
 * _printf - Produces output according to a format
 * @format: Character string containing text and directives
 *
 * Return: Number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
			{
				va_end(args);
				return (-1);
			}
			count += handle_specifier(format[i], args);
		}
		else
		{
			count += _putchar(format[i]);
		}
		i++;
	}
	va_end(args);
	return (count);
}
