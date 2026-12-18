#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {-3, -7, -5, -9, 4, -11, -7, -13, -5, 8, 3, 7, 9, 5, 0, -15, -9, -11, -7, 6};
  size_t best_start = 0;
  int sum = numbers[0] + numbers[1] + numbers[2] + numbers[3];
  int sum_min = sum;
  double average = 0;
  int found = 0;

  if (
    (numbers[0] % 2 != 0) &&
    (numbers[1] % 2 != 0) &&
    (numbers[2] % 2 != 0) &&
    (numbers[3] % 2 != 0)
  )
  {
    found = 1;
  }
  while (i + 3 < sizeof(numbers) / sizeof(numbers[0]))
  {
    sum = sum - numbers[i - 1] + numbers[i + 3];
    if (
      (numbers[i] % 2 != 0) &&
      (numbers[i + 1] % 2 != 0) &&
      (numbers[i + 2] % 2 != 0) &&
      (numbers[i + 3] % 2 != 0)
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
    while (i < best_start + 4)
    {
      printf("%d ", numbers[i]);
      i++;
    }
    average = (double)sum_min / 4;
    printf("\nBest_start: %lu\n", (unsigned long)best_start);
    printf("Length: 4\n");
    printf("Sum: %d\n", sum_min);
    printf("Average: %.2f\n", average);
  }
  return (0);
}