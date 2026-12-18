#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {4, 8, 2, 6, -3, 12, 14, 8, 10, 5, -4, -8, -2, -6, 7, 16, 12, 14, 8, 3};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2] + numbers[3];
  int sum_max = sum;
  double average = 0;
  int found = 0;

  if (
    (numbers[0] % 2 == 0) &&
    (numbers[1] % 2 == 0) &&
    (numbers[2] % 2 == 0) &&
    (numbers[3] % 2 == 0)
  )
  {
    found = 1;
  }
  while (i + 3 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 3];
    if (
      (numbers[i] % 2 == 0) &&
      (numbers[i + 1] % 2 == 0) &&
      (numbers[i + 2] % 2 == 0) &&
      (numbers[i + 3] % 2 == 0)
    )
    {
      if (found == 0 || sum > sum_max)
      {
        sum_max = sum;
        best_start = i;
        found = 1;
      }
    }
    i++;
  }
  if (found == 0)
  {
    printf("No valid sequence found.\n");
  }
  else
  {
    i = best_start;
    printf("Numbers: ");
    while (i < best_start + 4)
    {
      printf("%d ", numbers[i]);
      i++;
    }
    average = (double)sum_max / 4;
    printf("\nBest_start: %lu\n", (unsigned long)best_start);
    printf("Length: 4\n");
    printf("Sum: %d\n", sum_max);
    printf("Average: %.2f\n", average);
  }
  return (0);
}