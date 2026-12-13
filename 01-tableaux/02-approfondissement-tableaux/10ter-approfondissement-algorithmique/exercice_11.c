#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {4, 7, 9, 2, 5, 8, 12, 15, 3, 6, 9, 11, 14, 1, 4, 7, 10, 2};
  size_t length = 1;
  size_t length_max = 1;
  size_t start = 0;
  size_t best_start = 0;
  int sum = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] > numbers[i - 1])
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
  printf("Longest increasing sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    sum += numbers[i];
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  printf("Sum: %d\n", sum);
  return (0);
}