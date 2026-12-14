#include "main.h"

/**
 * print_char - Prints a single character
 * @args: va_list containing the character to print
 *
 * Return: Number of characters printed (1)
 */
int print_char(va_list args)
{
	char c = va_arg(args, int);

	return (_putchar(c));
}

/**
 * print_string - Prints a string
 * @args: va_list containing the string to print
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
 * @args: Unused va_list
 *
 * Return: Number of characters printed (1)
 */
int print_percent(va_list args)
{
	(void)args;
	return (_putchar('%'));
}
