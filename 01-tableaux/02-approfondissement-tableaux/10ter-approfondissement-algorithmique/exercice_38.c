#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {5, -8, -4, -6, 3, -12, -9, -15, 0, -20, -8, 4, -10, -14, -12, 7, -5, -9, -11, 2};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2];
  int sum_min = sum;
  double average = 0;
  int found = 0;

  if (
    (numbers[0] < 0) &&
    (numbers[1] < 0) &&
    (numbers[2] < 0)
  )
  {
    found = 1;
  }
  while (i + 2 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 2];
    if (
      (numbers[i] < 0) &&
      (numbers[i + 1] < 0) &&
      (numbers[i + 2] < 0)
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
  }
  return (0);
}