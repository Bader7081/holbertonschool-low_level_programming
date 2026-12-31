#include "main.h"

/**
 * print_triangle - prints a triangle
 * @size: the size of the triangle
 *
 * Return: nothing
 */
void print_triangle(int size)
{
	int row;
	int col;

	if (size <= 0)
		_putchar('\n');

	row = 1;
	while (row <= size)
	{
		col = 1;
		while (col <= size)
		{
			if (col <= size - row)
				_putchar(' ');
			else
				_putchar('#');
			col++;
		}
		_putchar('\n');
		row++;
	}
}
