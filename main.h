#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>
#include <stdlib.h>

/**
 * struct spec - Maps a format specifier to its printing function
 * @c: The format specifier character
 * @f: Pointer to the corresponding handler function
 */
typedef struct spec
{
	char c;
	int (*f)(va_list);
} spec_t;

int _printf(const char *format, ...);
int _putchar(char c);
int (*get_specifier(char s))(va_list);
int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);
int print_int(va_list args);
int print_number_rec(unsigned int n);

#endif /* MAIN_H */
