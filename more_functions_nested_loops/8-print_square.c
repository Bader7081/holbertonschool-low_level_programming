#include "main.h"

/**
 * print_square - prints a square
 * @size: the size of the square
 *
 * Return: nothing
 */
void print_square(int size)
{
	int row;
	int col;

	if (size <= 0)
		_putchar('\n');

	row = 0;
	while (row < size)
	{
		col = 0;
		while (col < size)
		{
			_putchar('#');
			col++;
		}
		_putchar('\n');
		row++;
	}
}
