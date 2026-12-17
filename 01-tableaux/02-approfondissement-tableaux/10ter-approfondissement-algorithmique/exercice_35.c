#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {4, -7, 8, 3, -5, 12, 9, 6, 8, 5, -10, 4, -3, 12, 9, 6, 8, 5, -6, 2, 7};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2] + numbers[3] + numbers[4];
  int sum_max = sum;
  double average = 0;

  while (i + 4 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 4];
    if (sum > sum_max)
    {
      sum_max = sum;
      best_start = i;
    }
    i++;
  }
  i = best_start;
  printf("Sequence with the greatest sum: ");
  while (i < best_start + 5)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  average = (double)sum_max / 5;
  printf("\nStarting index: %lu\n", (unsigned long)best_start);
  printf("Length: 5\n");
  printf("Sum: %d\n", sum_max);
  printf("Average: %.2f\n", average);
  return (0);
}