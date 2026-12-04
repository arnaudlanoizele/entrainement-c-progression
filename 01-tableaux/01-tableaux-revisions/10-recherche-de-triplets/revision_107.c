#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14, 21};
	int distance = 0;
	int distance_min = 0;
	int closest_number = 0;
	int found = 0;
	int second_distance_min = 0;
	int second_closest = 0;
	int second_found = 0;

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
			if (found == 0 || distance < distance_min)
			{
				if (found == 1)
				{
					second_distance_min = distance_min;
					second_closest = closest_number;
					second_found = 1;
				}
				distance_min = distance;
				closest_number = numbers[i];
				found = 1;
			}
			else if (distance != distance_min &&
				(second_found == 0 || distance < second_distance_min))
			{
				second_distance_min = distance;
				second_closest = numbers[i];
				second_found = 1;
			}
		}
		i++;
	}
	if (second_found == 1)
	{
		printf("Second closest number: %d\n", second_closest);
		printf("Second minimum distance: %d\n", second_distance_min);
	}
	else
	{
		printf("No second closest number found\n");
	}
	return (0);
}