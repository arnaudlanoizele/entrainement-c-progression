#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	int numbers[] = {9, -6, 12, -3, 9, -12, -6, -3, 12, -12, -3, 6, 6, 15, -15, 8, 8, 0, 0, 0};
	int found = 0;
	int count_min = 0;
	int min = 0;
	int found_min = 0;
	int already_seen = 0;
	int second_min = 0;
	int second_count = 0;
	int second_found = 0;
	int third_found = 0;
	int third_count = 0;
	int third_min = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		j = 0;
		found = 0;
		already_seen = 0;
		while (j < sizeof(numbers) / sizeof(numbers[0]))
		{
			if (numbers[i] == numbers[j])
			{
				found++;
				if (j < i)
				{
					already_seen = 1;
				}
			}
			j++;
		}
		if (already_seen == 0 && found >= 2 && numbers[i] % 3 == 0 && numbers[i] != 0)
		{
			if (found_min == 0)
			{
				min = numbers[i];
				count_min = found;
				found_min = 1;
			}
			else if (numbers[i] < min)
			{
				if (second_found == 1)
				{
					third_min = second_min;
					third_count = second_count;
					third_found = 1;
				}
				second_min = min;
				second_count = count_min;
				second_found = 1;
				min = numbers[i];
				count_min = found;
			}
			else if (
				(numbers[i] > min) &&
				(second_found == 0 || numbers[i] < second_min)
			)
			{
				if (second_found == 1)
				{
					third_min = second_min;
					third_count = second_count;
					third_found = 1;
				}
				second_min = numbers[i];
				second_count = found;
				second_found = 1;
			}
			else if (
				(second_found == 1) &&
				(numbers[i] > second_min) &&
				(third_found == 0 || numbers[i] < third_min)
			)
			{
				third_min = numbers[i];
				third_count = found;
				third_found = 1;
			}
		}
		i++;
	}
	if (third_found == 1)
	{
		printf("Third smallest multiple of 3 appearing at least twice: %d\n", third_min);
		printf("Occurrences: %d\n", third_count);
	}
	else
	{
		printf("Not enough multiple of 3.\n");
	}
	return (0);
}