#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {-3, -7, -5, -9, -2, 4, -12, -8, -15, -6, -10, 0, -20, -14, -8, -16, -12, 3, -9, -5, -7, -11, -4};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2] + numbers[3] + numbers[4];
  int sum_min = sum;
  double average = 0;
  int found = 0;

  if (
    (numbers[0] < 0) &&
    (numbers[1] < 0) &&
    (numbers[2] < 0) &&
    (numbers[3] < 0) &&
    (numbers[4] < 0)
  )
  {
    found = 1;
  }
  while (i + 4 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 4];
    if (
      (numbers[i] < 0) &&
      (numbers[i + 1] < 0) &&
      (numbers[i + 2] < 0) &&
      (numbers[i + 3] < 0) &&
      (numbers[i + 4] < 0)
    )
    {
      if (found == 0 || sum < sum_min)
      {
        sum_min = sum;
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
    while (i < best_start + 5)
    {
      printf("%d ", numbers[i]);
      i++;
    }
    average = (double)sum_min / 5;
    printf("\nBest_start: %lu\n", (unsigned long)best_start);
    printf("Length: 5\n");
    printf("Sum: %d\n", sum_min);
    printf("Average: %.2f\n", average);
  }
  return (0);
}