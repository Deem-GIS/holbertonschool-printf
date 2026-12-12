#include <stdio.h>
#include "main.h"

int main(void)
{
	int len, len2;

	len = _printf("Character:[%c]\n", 'H');
	len2 = printf("Character:[%c]\n", 'H');
	printf("Lengths: %d vs %d\n", len, len2);

	len = _printf("String:[%s]\n", "I am a string !");
	len2 = printf("String:[%s]\n", "I am a string !");
	printf("Lengths: %d vs %d\n", len, len2);

	len = _printf("Percent:[%%]\n");
	len2 = printf("Percent:[%%]\n");
	printf("Lengths: %d vs %d\n", len, len2);

	len = _printf("Null string:[%s]\n", NULL);
	len2 = printf("Null string:[%s]\n", NULL);
	printf("Lengths: %d vs %d\n", len, len2);

	len = _printf("Trailing percent: %");
	len2 = printf("Trailing percent: %");
	printf("\nTrailing lengths: %d vs %d\n", len, len2);

	return (0);
}
