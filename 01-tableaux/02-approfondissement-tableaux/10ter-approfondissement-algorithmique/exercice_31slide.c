#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {4, -3, 8, 2, 5, -7, 12, 9, 6, -4, 15, 3, 8, -2, 7, 11, 4};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2];
  int sum_max = sum;
  double average = 0;

  while (i + 2 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 2];
    if (sum > sum_max)
    {
      sum_max = sum;
      best_start = i;
    }
    i++;
  }
  i = best_start;
  printf("Sequence with greatest sum: ");
  while (i < best_start + 3)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  average = (double)sum_max / 3;
  printf("\nStarting index: %lu\n", (unsigned long)best_start);
  printf("Length: 3\n");
  printf("Sum: %d\n", sum_max);
  printf("Average: %.2f\n", average);
  return (0);
}