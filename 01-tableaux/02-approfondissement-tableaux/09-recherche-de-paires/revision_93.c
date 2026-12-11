#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	int numbers[] = {-3, 8, 2, 3, 7, -2, -3, 8, 0, 5, -5, 10, 1, 4, 9, -4, 7, -2, 10, -5, -1, 6, 12, -7, 6, -1};
	int count = 0;
	int already_seen = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		k = 0;
		already_seen = 0;
		while (k < i)
		{
			if (numbers[i] == numbers[k] || numbers[i] + numbers[k] == 5)
			{
				already_seen = 1;
			}
			k++;
		}
		j = i + 1;
		while (j < sizeof(numbers) / sizeof(numbers[0]))
		{
			if (already_seen == 0 && numbers[i] + numbers[j] == 5 &&
				(
					(numbers[i] > 0 && numbers[j] < 0) ||
					(numbers[i] < 0 && numbers[j] > 0)
				)
			)
			{
				printf("Pair: %d + %d = 5\n", numbers[i], numbers[j]);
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