#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {5, -3, 8, 2, -6, 12, 9, 7, 4, -8, 15, 3, 6, -2, 10, 11, 5, 6, -4, 8};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2] + numbers[3];
  int sum_max = sum;
  double average = 0;

  while (i + 3 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 3];
    if (sum > sum_max)
    {
      sum_max = sum;
      best_start = i;
    }
    i++;
  }
  i = best_start;
  printf("Sequence with the greatest sum: ");
  while (i < best_start + 4)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  average = (double)sum_max / 4;
  printf("\nStarting index: %lu\n", (unsigned long)best_start);
  printf("Length: 4\n");
  printf("Sum: %d\n", sum_max);
  printf("Average: %.2f\n", average);
  return (0);
}