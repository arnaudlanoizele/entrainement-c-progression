#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14, 21, 5};
	int distance = 0;
	int distance_max = 0;
	int farthest_number = 0;
	int found = 0;
	int second_found = 0;
	int second_distance_max = 0;
	int second_farthest = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		if (numbers[i] > 20)
		{
			distance = numbers[i] - 20;
		}
		else
		{
			distance = 20 - numbers[i];
		}
		if (distance != 0)
		{
			if (found == 0 || distance > distance_max)
			{
				if (found == 1)
				{
					second_distance_max = distance_max;
					second_farthest = farthest_number;
					second_found = 1;
				}
				farthest_number = numbers[i];
				distance_max = distance;
				found = 1;
			}
			else if (
				(distance != distance_max) &&
				(
					(second_found == 0 || distance > second_distance_max)
				)
			)
			{
				second_distance_max = distance;
				second_farthest = numbers[i];
				second_found = 1;
			}
		}
		i++;
	}
	if (second_found == 1)
	{
		printf("Second farthest number: %d\n", second_farthest);
		printf("Second maximum distance: %d\n", second_distance_max);
	}
	return (0);
}

