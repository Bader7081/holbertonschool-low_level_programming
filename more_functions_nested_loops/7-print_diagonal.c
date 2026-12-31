#include "main.h"

/**
 * print_diagonal - draws a diagonal line
 * @n: the number of times to print the backslash
 *
 * Return: nothing
 */
void print_diagonal(int n)
{
	int row;
	int space;

	if (n <= 0)
		_putchar('\n');

	row = 0;
	while (row < n)
	{
		space = 0;
		while (space < row)
		{
			_putchar(' ');
			space++;
		}
		_putchar('\\');
		_putchar('\n');
		row++;
	}
}
