#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {7, -3, 5, -12, -8, -6, -9, -5, 14, 3, -4, 8, -10, -7, -11, -8, -4, 6, 9, -2, 5};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2] + numbers[3] + numbers[4];
  int sum_min = sum;
  double average = 0;

  while (i + 4 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 4];
    if (sum < sum_min)
    {
      sum_min = sum;
      best_start = i;
    }
    i++;
  }
  i = best_start;
  printf("Sequence with the smallest sum: ");
  while (i < best_start + 5)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  average = (double)sum_min / 5;
  printf("\nStarting index: %lu\n", (unsigned long)best_start);
  printf("Length: 5\n");
  printf("Sum: %d\n", sum_min);
  printf("Average: %.2f\n", average);
  return (0);
}