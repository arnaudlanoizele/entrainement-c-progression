#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {20, 15, 10, 5, 0, 12, 8, 4, -2, -6, 3, -1, -5, -9, -14, 8, 4, 4, -2, -7, -12};
  size_t length = 1;
  size_t length_max = 1;
  size_t start = 0;
  size_t best_start = 0;
  int sum = numbers[0];
  int sum_min = numbers[0];
  double average = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] < numbers[i - 1])
    {
      length++;
      sum += numbers[i];
    }
    else
    {
      length = 1;
      start = i;
      sum = numbers[i];
    }
    if (
      (length > length_max) ||
      (
        (length == length_max && sum < sum_min)
      )
    )
    {
      length_max = length;
      best_start = start;
      sum_min = sum;
    }
    i++;
  }
  i = best_start;
  printf("Longest decreasing sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  average = (double)sum_min / length_max;
  printf("\nLength: %lu\n", (unsigned long)length_max);
  printf("Sum: %d\n", sum_min);
  printf("Average: %.2f\n", average);
  return (0);
}