#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14, 21, 5};
	int distance = 0;
	int distance_min = 0;
	int closest_number = 0;
	int found = 0;
	int second_distance_min = 0;
	int second_closest = 0;
	int second_found = 0;
	int third_closest = 0;
	int third_distance_min = 0;
	int third_found = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		if (numbers[i] < 20)
		{
			distance = 20 - numbers[i];
		}
		else
		{
			distance = numbers[i] - 20;
		}
		if (distance != 0)
		{
			if (found == 0)
			{
				closest_number = numbers[i];
				distance_min = distance;
				found = 1;
			}
			else if (distance < distance_min)
			{
				if (second_found == 1)
				{
					third_distance_min = second_distance_min;
					third_closest = second_closest;
					third_found = 1;
				}
				second_distance_min = distance_min;
				second_closest = closest_number;
				second_found = 1;
				distance_min = distance;
				closest_number = numbers[i];
			}
			else if (
				(distance != distance_min) &&
				(
					(second_found == 0 || distance < second_distance_min)
				)
			)
			{
				if (second_found == 1)
				{
					third_distance_min = second_distance_min;
					third_closest = second_closest;
					third_found = 1;
				}
				second_distance_min = distance;
				second_closest = numbers[i];
				second_found = 1;
			}
			else if (
				(distance != distance_min) &&
				(distance != second_distance_min) &&
				(
					(third_found == 0) ||
					(distance < third_distance_min)
				)
			)
			{
				third_distance_min = distance;
				third_closest = numbers[i];
				third_found = 1;
			}
		}
		i++;
	}
	if (third_found == 1)
	{
		printf("Third closest number: %d\n", third_closest);
		printf("Third minimum distance: %d\n", third_distance_min);
	}
	return (0);
}