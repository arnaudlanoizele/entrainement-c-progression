#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {4, 7, 2, 8, 3, 6, 9, 12, 5, 10, 14, 7, 4, 9, 2, 8, 3};
	int max = 1;
	int count = 1;
	int first = numbers[i];
	int start = numbers[i];
	int last = numbers[i];

	while (i < sizeof(numbers) / sizeof(numbers[0]) - 1)
	{
		if ((numbers[i] % 2 == 0) != (numbers[i + 1] % 2 == 0))
		{
			count++;
		}
		else
		{
			count = 1;
			start = numbers[i + 1];
		}
		if (count > max)
		{
			max = count;
			first = start;
			last = numbers[i + 1];
		}
		i++;
	}
	printf("Longest alternating sequence: %d\n", max);
	printf("First number: %d\n", first);
	printf("Last number: %d\n", last);
	return (0);
}