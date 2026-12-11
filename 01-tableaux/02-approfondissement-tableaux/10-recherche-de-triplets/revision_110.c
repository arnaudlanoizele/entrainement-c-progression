#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14, 21, 5};
	int distance = 0;
	int distance_max = 0;
	int farthest_number = 0;
	int found = 0;
	int second_farthest = 0;
	int second_distance_max = 0;
	int second_found = 0;
	int third_distance_max = 0;
	int third_farthest = 0;
	int third_found = 0;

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
			if (found == 0)
			{
				distance_max = distance;
				farthest_number = numbers[i];
				found = 1;
			}
			else if (distance > distance_max)
			{
				if (second_found == 1)
				{
					third_distance_max = second_distance_max;
					third_farthest = second_farthest;
					third_found = 1;
				}
				second_distance_max = distance_max;
				second_farthest = farthest_number;
				second_found = 1;
				distance_max = distance;
				farthest_number = numbers[i];
			}
			else if (
				(distance != distance_max) &&
				(
					(second_found == 0 || distance > second_distance_max)
				)
			)
			{
				if (second_found == 1)
				{
					third_distance_max = second_distance_max;
					third_farthest = second_farthest;
					third_found = 1;
				}
				second_distance_max = distance;
				second_farthest = numbers[i];
				second_found = 1;
			}
			else if (
				(distance != distance_max) &&
				(distance != second_distance_max) &&
				(
					(third_found == 0) ||
					(distance > third_distance_max)
				)
			)
			{
				third_distance_max = distance;
				third_farthest = numbers[i];
				third_found = 1;
			}
		}
		i++;
	}
	if (third_found == 1)
	{
		printf("Third farthest number: %d\n", third_farthest);
		printf("Third maximum distance: %d\n", third_distance_max);
	}
	return (0);
}