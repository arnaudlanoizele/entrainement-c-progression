#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {8, 4, 0, -2, -5, -9, -14, -20, 3, -1, -4, -8, -12, -18, 0, -3, -6, -6, -10, -15, 7};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;
  int sum = 0;
  double average = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] < 0)
    {
      if (numbers[i - 1] < 0 && numbers[i] < numbers[i - 1])
      {
        length++;
      }
      else
      {
        length = 1;
        start = i;
      }
    }
    else
    {
      length = 0;
    }
    if (length > length_max)
    {
      length_max = length;
      best_start = start;
    }
    i++;
  }
  i = best_start;
  printf("Longest decreasing negative sequence: ");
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