#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {4, 5, 6, 2, 3, 4, 5, 6, 12, 13, -3, -2, -1, 0, 1, 8, 8, 9, 10};
	int max = 1;
	int count = 1;
	int start = numbers[i];
	int first = numbers[i];
	int last = numbers[i];

	while (i < sizeof(numbers) / sizeof(numbers[0]) - 1)
	{
		if (numbers[i] + 1 == numbers[i + 1])
		{
			count++;
		}
		else
		{
			count = 1;
			start = numbers[i + 1];
		}
		if (count >= max)
		{
			max = count;
			first = start;
			last = numbers[i + 1];
		}
		i++;
	}
	printf("Longest consecutive sequence: %d\n", max);
	printf("First number: %d\n", first);
	printf("Last number: %d\n", last);
	return (0);
}