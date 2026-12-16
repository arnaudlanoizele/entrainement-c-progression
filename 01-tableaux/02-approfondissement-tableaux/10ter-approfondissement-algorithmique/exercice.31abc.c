#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {4, -3, 8, 2, 5, -7, 12, 9, 6, -4, 15, 3, 8, -2, 7, 11, 4};
	size_t best_start = 0;
	int a = 0;
	int b = 0;
	int c = 0;
	int sum = 0;
	int sum_max = 0;
	int found = 0;
	double average = 0;

	while (i + 2 < sizeof(numbers) / sizeof(numbers[0]))
	{
		a = numbers[i];
		b = numbers[i + 1];
		c = numbers[i + 2];
		sum = a + b + c;

		if (found == 0 || sum > sum_max)
		{
			sum_max = sum;
			best_start = i;
			found = 1;
		}
		i++;
	}

	printf("Sequence with the greatest sum: ");
	i = best_start;
	while (i < best_start + 3)
	{
		printf("%d ", numbers[i]);
		i++;
	}

	average = (double)sum_max / 3;

	printf("\nStarting index: %zu\n", best_start);
	printf("Length: 3\n");
	printf("Sum: %d\n", sum_max);
	printf("Average: %.2f\n", average);

	return (0);
}