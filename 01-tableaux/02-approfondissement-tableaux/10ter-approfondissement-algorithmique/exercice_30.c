#include <stdio.h>

int main(void)
{
  size_t i = 2;
  int numbers[] = {4, 4, -3, 8, -5, 6, -7, -7, -12, -4, -15, -6, -18, -18, -20, -8, -24, -10, -28, -28, 0, -5, 3};
  size_t length = 2;
  size_t length_max = 2;
  size_t start = 0;
  size_t best_start = 0;
  int sum = numbers[0];
  int sum_min = numbers[0];
  double average = 0;

  if (numbers[0] != numbers[1])
  {
    length = 1;
    length_max = 10;
    sum = numbers[0] + numbers[1];
    sum_min = sum;
  }
  else
  {
    start = 1;
  }
  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] != numbers[i - 1])
    {
      if (
        (numbers[i - 1] != numbers[i - 2]) &&
        (
          (numbers[i] > numbers[i - 1]) !=
          (numbers[i - 1] > numbers[i - 2])
        )
      )
      {
        length++;
        sum += numbers[i];
      }
      else
      {
        length = 2;
        start = i - 1;
        sum = numbers[i - 1] + numbers[i];
      }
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
  printf("Longest zigzag sequence: ");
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