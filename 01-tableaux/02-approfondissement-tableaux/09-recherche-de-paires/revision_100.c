#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	int numbers[] = {18, -3, -5, 20, 7, 8, 22, -7, -4, 19, 18, -3, 0, 15, -9, 24, 20, -5, 26, -11, 12, 3, -13, 28, -7, 22, 17, -2, 24, -9};
	int count = 0;
	int already_seen = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		k = 0;
		already_seen = 0;
		while (k < i)
		{
			if (numbers[i] == numbers[k] || numbers[i] + numbers[k] == 15)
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
				(numbers[i] + numbers[j] == 15) &&
				(
					(
						(numbers[i] > 0 && numbers[i] % 2 == 0) &&
						(numbers[j] < 0 && numbers[j] % 2 != 0)
					) ||
					(
						(numbers[i] < 0 && numbers[i] % 2 != 0) &&
						(numbers[j] > 0 && numbers[j] % 2 == 0)
					)
				)
			)
			{
				printf("Pair: %d + %d = 15\n", numbers[i], numbers[j]);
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