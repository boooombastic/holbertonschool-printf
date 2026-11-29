#include "main.h"

/**
 * _putchar - writes the character c to stdout
 * @c: The character to print
 *
 * Return: On success 1, on error -1
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_char - prints a character from va_list
 * @args: variadic arguments list
 *
 * Return: number of characters printed (1)
 */
int print_char(va_list args)
{
	char c = (char)va_arg(args, int);

	return (_putchar(c));
}

/**
 * print_string - prints a string from va_list
 * @args: variadic arguments list
 *
 * Return: number of characters printed
 */
int print_string(va_list args)
{
	char *str = va_arg(args, char *);
	int count = 0;

	if (str == NULL)
		str = "(null)";

	while (str[count] != '\0')
	{
		if (_putchar(str[count]) == -1)
			return (-1);
		count++;
	}

	return (count);
}

/**
 * handle_specifier - dispatches conversion specifiers
 * @spec: specifier character after '%'
 * @args: variadic arguments list
 *
 * Return: number of characters printed, or -1 on error
 */
int handle_specifier(char spec, va_list args)
{
	if (spec == 'c')
		return (print_char(args));
	if (spec == 's')
		return (print_string(args));
	if (spec == '%')
		return (_putchar('%'));
	if (spec == 'd' || spec == 'i')
		return (print_int(args));
	if (spec == 'b')
		return (print_binary(args));
	if (spec == 'u')
		return (print_unsigned(args));
	if (spec == 'o')
		return (print_octal(args));
	if (spec == 'x')
		return (print_hex_lower(args));
	if (spec == 'X')
		return (print_hex_upper(args));

	if (_putchar('%') == -1 || _putchar(spec) == -1)
		return (-1);
	return (2);
}
