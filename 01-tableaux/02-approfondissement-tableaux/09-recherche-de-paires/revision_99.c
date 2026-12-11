#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	int numbers[] = {15, 5, 8, 12, -15, 35, 10, 10, 30, -10, 5, 15, 3, 17, 0, 20, -25, 45, 6, 14, 35, -15, -10, 30, 45, -25, 9, 11};
	int count = 0;
	int already_seen = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		k = 0;
		already_seen = 0;
		while (k < i)
		{
			if (numbers[i] == numbers[k] || numbers[i] + numbers[k] == 20)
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
				(numbers[i] + numbers[j] == 20) &&
				(numbers[i] != 0 && numbers[j] != 0) &&
				(
					(numbers[i] % 3 == 0 && numbers[j] % 5 == 0) ||
					(numbers[i] % 5 == 0 && numbers[j] % 3 == 0)
				)
			)
			{
				printf("Pair: %d + %d = 20\n", numbers[i], numbers[j]);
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