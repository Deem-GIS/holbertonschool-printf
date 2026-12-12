#include "main.h"

/**
 * get_print_func - Selects the correct function for a format specifier
 * @s: The specifier character passed to _printf
 *
 * Return: Pointer to the matching print function, or NULL if not found
 */
int (*get_print_func(char s))(va_list)
{
	print_spec_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'\0', NULL}
	};
	int i = 0;

	while (specs[i].spec != '\0')
	{
		if (specs[i].spec == s)
			return (specs[i].f);
		i++;
	}
	return (NULL);
}
