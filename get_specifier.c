#include "main.h"

/**
 * get_specifier - Selects the correct function to handle a format specifier
 * @s: The format specifier character
 *
 * Return: Pointer to the matching function, or NULL if not found
 */
int (*get_specifier(char s))(va_list)
{
	spec_t specs[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_int},
		{'i', print_int},
		{'\0', NULL}
	};
	int i = 0;

	while (specs[i].c != '\0')
	{
		if (specs[i].c == s)
			return (specs[i].f);
		i++;
	}
	return (NULL);
}
