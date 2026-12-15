#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {0, 4, -7, 8, -3, 6, 0, -12, 3, -8, 5, -10, 0, -15, 4, -9, 2, -11, -6, 8, -4, 0};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;
  int sum = 0;
  int sum_min = 0;
  double average = 0;

  if (numbers[0] != 0)
  {
    length = 1;
    length_max = 1;
    sum = numbers[0];
    sum_min = numbers[0];
  }
  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] != 0)
    {
      if (
        (numbers[i - 1] != 0) &&
        ((numbers[i] > 0) != (numbers[i - 1] > 0))
      )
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
    }
    else
    {
      length = 0;
      sum = 0;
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
  if (length_max == 0)
  {
    printf("no valid sequence found.\n");
  }
  else
  {
    i = best_start;
    printf("Longest alternative positive and negative sequence: ");
    while (i < best_start + length_max)
    {
      printf("%d ", numbers[i]);
      i++;
    }
    average = (double)sum_min / length_max;
    printf("\nLength: %lu\n", (unsigned long)length_max);
    printf("Sum: %d\n", sum_min);
    printf("Average: %.2f\n", average);
  }
  return (0);
}