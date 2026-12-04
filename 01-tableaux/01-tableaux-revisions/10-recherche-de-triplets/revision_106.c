#include <stdio.h>

int main(void)
{
	size_t i = 0;
	int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14};
	int found = 0;
	int distance = 0;
	int distance_max = 0;
	int farthest_number = 0;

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
			if (found == 0 || distance > distance_max)
			{
				distance_max = distance;
				farthest_number = numbers[i];
				found = 1;
			}
		}
		i++;
	}
	printf("Farthest number: %d\n", farthest_number);
	printf("Maximum distance: %d\n", distance_max);
	return (0);
}