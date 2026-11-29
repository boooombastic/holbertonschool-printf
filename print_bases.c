#include "main.h"

/**
 * print_base_rec - recursively prints an unsigned integer in a given base
 * @n: unsigned integer to print
 * @base: numerical base (8, 10, 16)
 * @digits: lookup string of digit characters
 *
 * Return: number of characters printed, or -1 on error
 */
int print_base_rec(unsigned int n, unsigned int base, const char *digits)
{
	int count = 0, step;

	if (n / base)
	{
		step = print_base_rec(n / base, base, digits);
		if (step == -1)
			return (-1);
		count += step;
	}
	if (_putchar(digits[n % base]) == -1)
		return (-1);

	return (count + 1);
}

/**
 * print_unsigned - prints an unsigned decimal integer (%u)
 * @args: variadic arguments list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_unsigned(va_list args)
{
	unsigned int n = va_arg(args, unsigned int);

	return (print_base_rec(n, 10, "0123456789"));
}

/**
 * print_octal - prints an unsigned octal integer (%o)
 * @args: variadic arguments list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_octal(va_list args)
{
	unsigned int n = va_arg(args, unsigned int);

	return (print_base_rec(n, 8, "01234567"));
}

/**
 * print_hex_lower - prints an unsigned lowercase hexadecimal integer (%x)
 * @args: variadic arguments list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_hex_lower(va_list args)
{
	unsigned int n = va_arg(args, unsigned int);

	return (print_base_rec(n, 16, "0123456789abcdef"));
}

/**
 * print_hex_upper - prints an unsigned uppercase hexadecimal integer (%X)
 * @args: variadic arguments list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_hex_upper(va_list args)
{
	unsigned int n = va_arg(args, unsigned int);

	return (print_base_rec(n, 16, "0123456789ABCDEF"));
}
