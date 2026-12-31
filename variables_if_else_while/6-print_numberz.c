#include <stdio.h>

/**
 * main - prints all single digit numbers of base 10 with putchar
 *
 * Return: Always 0
 */
int main(void)
{
	int number;

	number = 0;
	while (number <= 9)
	{
		putchar(number + '0');
		number++;
	}
	putchar('\n');
	return (0);
}
