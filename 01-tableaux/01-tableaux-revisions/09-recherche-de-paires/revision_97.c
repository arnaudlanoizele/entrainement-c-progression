#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	int numbers[] = {3, 15, -3, 21, 6, 12, 9, 9, 15, 3, 4, 14, 0, 18, -6, 24, 12, 6, 8, 10, -9, 27, 9, 0, 18, 5, 13};
	int count = 0;
	int already_seen = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		k = 0;
		already_seen = 0;
		while (k < i)
		{
			if (numbers[i]  == numbers[k] || numbers[i] + numbers[k] == 18)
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
				(numbers[i] % 3 == 0 && numbers[j] % 3 == 0) &&
				(numbers[i] != 0 && numbers[j] != 0) &&
				(numbers[i] + numbers[j] == 18) &&
				(
					(numbers[i] > 0 && numbers[j] > 0) ||
					(numbers[i] < 0 && numbers[j] < 0)
				)
			)
			{
				printf("Pair: %d + %d = 18\n", numbers[i], numbers[j]);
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