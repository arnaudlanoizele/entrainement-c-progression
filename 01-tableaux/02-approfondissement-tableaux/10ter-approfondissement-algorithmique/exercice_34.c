#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {7, -3, 5, -8, -12, -6, -4, 9, -5, -10, -8, -7, 6, -2, -9, -4, 3, 8, -5, 2};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2] + numbers[3];
  int sum_min = sum;
  double average = 0;

  while (i + 3 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 3];
    if (sum < sum_min)
    {
      sum_min = sum;
      best_start = i;
    }
    i++;
  }
  i = best_start;
  printf("Sequence with smallest sum: ");
  while (i < best_start + 4)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  average = (double)sum_min / 4;
  printf("\nStarting index: %lu\n", (unsigned long)best_start);
  printf("Length: 4\n");
  printf("Sum: %d\n", sum_min);
  printf("Average: %.2f\n", average);
  return (0);
}