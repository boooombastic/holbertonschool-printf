#include "main.h"

/**
 * print_number_rec - recursively prints an unsigned integer
 * @n: unsigned integer to print
 *
 * Return: number of characters printed, or -1 on error
 */
int print_number_rec(unsigned int n)
{
	int count = 0, step;

	if (n / 10)
	{
		step = print_number_rec(n / 10);
		if (step == -1)
			return (-1);
		count += step;
	}
	if (_putchar((n % 10) + '0') == -1)
		return (-1);

	return (count + 1);
}

/**
 * print_int - prints a signed integer (%d and %i) from va_list
 * @args: variadic arguments list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_int(va_list args)
{
	int n = va_arg(args, int);
	unsigned int num;
	int count = 0, step;

	if (n < 0)
	{
		if (_putchar('-') == -1)
			return (-1);
		count++;
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
	{
		num = (unsigned int)n;
	}

	step = print_number_rec(num);
	if (step == -1)
		return (-1);

	return (count + step);
}

/**
 * print_binary_rec - recursively prints an unsigned int in binary
 * @n: unsigned integer to convert
 *
 * Return: number of characters printed, or -1 on error
 */
int print_binary_rec(unsigned int n)
{
	int count = 0, step;

	if (n >> 1)
	{
		step = print_binary_rec(n >> 1);
		if (step == -1)
			return (-1);
		count += step;
	}
	if (_putchar((n & 1) + '0') == -1)
		return (-1);

	return (count + 1);
}

/**
 * print_binary - prints an unsigned int argument in binary (%b)
 * @args: variadic arguments list
 *
 * Return: number of characters printed, or -1 on error
 */
int print_binary(va_list args)
{
	unsigned int n = va_arg(args, unsigned int);

	return (print_binary_rec(n));
}
