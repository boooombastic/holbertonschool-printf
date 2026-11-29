#include "main.h"

/**
 * _printf - produces output according to a format
 * @format: format string containing directives
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0, step;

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
			step = handle_specifier(format[i], args);
		}
		else
		{
			step = _putchar(format[i]);
		}

		if (step == -1)
		{
			va_end(args);
			return (-1);
		}
		count += step;
		i++;
	}
	va_end(args);
	return (count);
}
