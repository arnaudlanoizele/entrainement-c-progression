#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	int numbers[] = {3, 9, 4, 8, -3, 15, 5, 7, 3, 9, 6, 6, -5, 17, 1, 11, 5, 7, 0, 12, -3, 15, 2, 10, 13, -1};
	int count = 0;
	int already_seen = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		k = 0;
		already_seen = 0;
		while (k < i)
		{
			if (numbers[i] == numbers[k] || numbers[i] + numbers[k] == 12)
			{
				already_seen = 1;
			}
			k++;
		}
		j = i + 1;
		while (j < sizeof(numbers) / sizeof(numbers[0]))
		{
			if (already_seen == 0 && numbers[i] + numbers[j] == 12 && numbers[i] % 2 != 0)
			{
				printf("Pair: %d + %d = 12\n", numbers[i], numbers[j]);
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