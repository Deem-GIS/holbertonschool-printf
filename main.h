#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

/**
 * struct print_spec - Maps a format specifier to a print function
 * @spec: The conversion specifier character
 * @f: The function pointer to handle the specifier
 */
typedef struct print_spec
{
	char spec;
	int (*f)(va_list);
} print_spec_t;

int _printf(const char *format, ...);
int (*get_print_func(char s))(va_list);
int _putchar(char c);
int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);
int print_int(va_list args);

#endif /* MAIN_H */
