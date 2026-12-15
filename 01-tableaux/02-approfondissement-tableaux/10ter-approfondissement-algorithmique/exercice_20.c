#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {2, 5, 8, 12, 16, -3, 4, 9, 15, 21, 28, 0, 3, 7, 11, 18, 24, -5, 6, 12, 12, 19, 25};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;
  int sum = 0;
  int sum_max = 0;
  double average = 0;

  if (numbers[0] > 0)
  {
    length = 1;
    length_max = 1;
    sum = numbers[0];
    sum_max = numbers[0];
  }
  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] > 0)
    {
      if (numbers[i - 1] > 0 && numbers[i] > numbers[i - 1])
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
        (length == length_max && sum > sum_max)
      )
    )
    {
      length_max = length;
      best_start = start;
      sum_max = sum;
    }
    i++;
  }
  if (length_max == 0)
  {
    printf("No valid sequence found.\n");
  }
  else
  {
    i = best_start;
    printf("Longest increasing positive sequence: ");
    while (i < best_start + length_max)
    {
      printf("%d ", numbers[i]);
      i++;
    }
    average = (double)sum_max / length_max;
    printf("\nLength: %lu\n", (unsigned long)length_max);
    printf("Sum: %d\n", sum_max);
    printf("Average: %.2f\n", average);
  }
  return (0);
}