#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	int numbers[] = {-2, -8, -3, -7, -2, -5, -5, -8, -4, -6, -1, -9, -3, -7, 0, -10, 2, -12, -4, -6, -1, -9, 5, -15};
	int count = 0;
	int already_seen = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		k = 0;
		already_seen = 0;
		while (k < i)
		{
			if (numbers[i] == numbers[k] || numbers[i] + numbers[k] == -10)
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
				(numbers[i] + numbers[j] == -10) &&
				(numbers[i] < 0 && numbers[j] < 0) &&
				(
					(numbers[i] % 2 == 0 && numbers[j] % 2 == 0) ||
					(numbers[i] % 2 != 0 && numbers[j] % 2 != 0)
				)
			)
			{
				printf("Pair: %d + %d = -10\n", numbers[i], numbers[j]);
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