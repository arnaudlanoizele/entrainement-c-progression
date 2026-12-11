#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {7, 3, 5, 8, 2, 4, 6, 9, 12, 1, 3, 5, 7, 10, 4, 4, 8};
	int max = 1;
	int count = 1;
	int start = numbers[0];
	int first = numbers[0];
	int last = numbers[0];

	while (i < sizeof(numbers) / sizeof(numbers[0]) - 1)
	{
		if (numbers[i] < numbers[i + 1])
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
	printf("Longest increasing sequence: %d\n", max);
	printf("First number: %d\n", first);
	printf("Last number: %d\n", last);
	return (0);
}