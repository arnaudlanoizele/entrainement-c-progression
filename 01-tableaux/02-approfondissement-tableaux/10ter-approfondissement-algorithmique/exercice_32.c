#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {8, -4, 3, -7, -12, -5, 6, -9, -8, -7, 4, -15, 2, -6, -10, 5, 9};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2];
  int sum_min = sum;
  double average = 0;

  while (i + 2 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 2];
    if (sum < sum_min)
    {
      sum_min = sum;
      best_start = i;
    }
    i++;
  }
  i = best_start;
  printf("Sequence with the smallest sum: ");
  while (i < best_start + 3)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  average = (double)sum_min / 3;
  printf("\nStarting index: %lu\n", (unsigned long)best_start);
  printf("Length: 3\n");
  printf("Sum: %d\n", sum_min);
  printf("Average: %.2f\n", average);
  return (0);
}