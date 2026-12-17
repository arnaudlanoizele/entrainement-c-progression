#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {-11, -7, -9, 4, -5, -3, -7, 0, 9, 5, 3, -2, -13, -9, -5, 8, -7, -11, -3, 6};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2];
  int sum_min = sum;
  double average = 0;
  int found = 0;

  if (
    (numbers[0] % 2 != 0) &&
    (numbers[1] % 2 != 0) &&
    (numbers[2] % 2 != 0)
  )
  {
    found = 1;
  }
  while (i + 2 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 2];
    if (
      (numbers[i] % 2 != 0) &&
      (numbers[i + 1] % 2 != 0) &&
      (numbers[i + 2] % 2 != 0)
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
    printf("Sequence with smallest sum: ");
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