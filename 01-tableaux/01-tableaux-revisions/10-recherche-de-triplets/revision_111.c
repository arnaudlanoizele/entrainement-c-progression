#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	int numbers[] = {4, 7, 12, 8, 15, 7, 13, 6, 9, 12, 14, 8};
	int distance = 0;
	int distance_min = 0;
	int sum = 0;
	int found = 0;
	int a = 0;
	int b = 0;
	int temp = 0;
	int seen_a[66];
	int seen_b[66];
	int count = 0;
	int already_seen = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		j = i + 1;
		while (j < sizeof(numbers) / sizeof(numbers[0]))
		{
			sum = numbers[i] + numbers[j];
			if (sum < 20)
			{
				distance = 20 - sum;
			}
			else
			{
				distance = sum - 20;
			}
			if (distance != 0)
			{
				if (found == 0)
				{
					distance_min = distance;
					found = 1;
				}
				else if (distance < distance_min)
				{
					distance_min = distance;
				}
			}
			j++;
		}
		i++;
	}
	if (found == 0)
	{
		printf("No valid found.\n");
		return (0);
	}
	i = 0;
	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		j = i + 1;
		while (j < sizeof(numbers) / sizeof(numbers[0]))
		{
			sum = numbers[i] + numbers[j];
			if (sum < 20)
			{
				distance = 20 - sum;
			}
			else
			{
				distance = sum - 20;
			}
			if (distance == distance_min)
			{
				a = numbers[i];
				b = numbers[j];
				if (a > b)
				{
					temp = a;
					a = b;
					b = temp;
				}
				k = 0;
				already_seen = 0;
				while (k < (size_t)count)
				{
					if (a == seen_a[k] && b == seen_b[k])
					{
						already_seen = 1;
						break;
					}
					k++;
				}
				if (already_seen == 0)
				{
					seen_a[count] = a;
					seen_b[count] = b;
					printf("Pair: %d + %d = %d\n", a, b, sum);
					count++;
				}
			}
			j++;
		}
		i++;
	}
	printf("Minimum distance: %d\n", distance_min);
	printf("Number of distinct pairs: %d\n", count);
	return (0);
}