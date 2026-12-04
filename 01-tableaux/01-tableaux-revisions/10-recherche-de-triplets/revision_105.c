#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14};
	int found = 0;
	int closest_number = 0;
	int distance = 0;
	int distance_min = 0;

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
				distance_min = distance;
				closest_number = numbers[i];
				found = 1;
			}
		}
		i++;
	}
	printf("Closest numbers: %d\n", closest_number);
	printf("Minimum distance: %d\n", distance_min);
	return (0);
}