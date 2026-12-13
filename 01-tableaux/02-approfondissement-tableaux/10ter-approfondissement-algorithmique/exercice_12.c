#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {18, 14, 9, 25, 20, 15, 8, 4, 30, 24, 18, 12, 6, 9, 7, 5, 5, 2, -3};
  size_t length = 1;
  size_t length_max = 1;
  size_t start = 0;
  size_t best_start = 0;
  int sum = 0;
  double average = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] < numbers[i - 1])
    {
      length++;
    }
    else
    {
      length = 1;
      start = i;
    }
    if (length > length_max)
    {
      length_max = length;
      best_start = start;
    }
    i++;
  }
  i = best_start;
  printf("Longest decreasing sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    sum += numbers[i];
    i++;
  }
  average = (double)sum / length_max;
  printf("\nLength: %lu\n", (unsigned long)length_max);
  printf("Sum: %d\n", sum);
  printf("Average: %.2f\n", average);
  return (0);
}