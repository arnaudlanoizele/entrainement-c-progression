#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	int numbers[] = {2, 6, -4, 12, 4, 4, 3, 5, 6, 2, -2, 10, 0, 8, -6, 14, 1, 7, 4, 6, -3, 11, 2, 0, 8};
	int count = 0;
	int already_seen = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		k = 0;
		already_seen = 0;
		while (k < i)
		{
			if (numbers[i] == numbers[k] || numbers[i] + numbers[k] == 8)
			{
				already_seen = 1;
			}
			k++;
		}
		j = i + 1;
		while (j < sizeof(numbers) / sizeof(numbers[0]))
		{
			if (
				(already_seen == 0) &&
				(numbers[i] + numbers[j] == 8) &&
				(numbers[i] % 2 == 0 && numbers[j] % 2 == 0) &&
				(
					(numbers[i] > 0 && numbers[j] > 0) ||
					(numbers[i] < 0 && numbers[j] < 0)
				)
			)
			{
				printf("Pairs: %d + %d = 8\n", numbers[i], numbers[j]);
				count++;
				break;
			}
			j++;
		}
		i++;
	}
	printf("Total pairs: %d\n", count);
	return (0);
}