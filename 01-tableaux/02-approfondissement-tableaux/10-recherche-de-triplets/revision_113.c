#include <stdio.h>

int main(void)
{
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;
	size_t l = 0;
	int numbers[] = {2, 5, 8, 3, 7, 5, 2, 8, 4, 6, 9, 1, 5, 10};
	int distance = 0;
	int distance_min = 0;
	int sum = 0;
	int found = 0;
	int a = 0;
	int b = 0;
	int c = 0;
	int temp = 0;
	int seen_a[364];
	int seen_b[364];
	int seen_c[364];
	int already_seen = 0;
	int count = 0;

	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		j = i + 1;
		while (j < sizeof(numbers) / sizeof(numbers[0]))
		{
			k = j + 1;
			while (k < sizeof(numbers) / sizeof(numbers[0]))
			{
				sum = numbers[i] + numbers[j] + numbers[k];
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
				k++;
			}
			j++;
		}
		i++;
	}
	if (found == 0)
	{
		printf("N o valid triplet found.\n");
		return (0);
	}
	i = 0;
	while (i < sizeof(numbers) / sizeof(numbers[0]))
	{
		j = i + 1;
		while (j < sizeof(numbers) / sizeof(numbers[0]))
		{
			k = j + 1;
			while (k < sizeof(numbers) / sizeof(numbers[0]))
			{
				sum = numbers[i] + numbers[j] + numbers[k];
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
					c = numbers[k];
					if (a > b)
					{
						temp = a;
						a = b;
						b = temp;
					}
					if (b > c)
					{
						temp = b;
						b = c;
						c = temp;
					}
					if (a > b)
					{
						temp = a;
						a = b;
						b = temp;
					}
					l = 0;
					already_seen = 0;
					while (l < (size_t)count)
					{
						if (a == seen_a[l] && b == seen_b[l] && c == seen_c[l])
						{
							already_seen = 1;
							break;
						}
						l++;
					}
					if (already_seen == 0)
					{
						seen_a[count] = a;
						seen_b[count] = b;
						seen_c[count] = c;
						printf("Triplet: %d + %d + %d = %d\n", a, b, c, sum);
						count++;
					}
				}
				k++;
			}
			j++;
		}
		i++;
	}
	printf("Minimum distance: %d\n", distance_min);
	printf("Number of distinct triplets: %d\n", count);
	return (0);
}