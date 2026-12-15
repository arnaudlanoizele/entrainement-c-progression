#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {4, 7, 8, 3, 5, 2, 9, 6, 11, 4, 13, 8, 10, 3, 6, 5, 12, 7, 14, 9, 9, 2};
  size_t length = 1;
  size_t length_max = 1;
  size_t start = 0;
  size_t best_start = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if ((numbers[i] % 2 == 0) != (numbers[i - 1] % 2 == 0))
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
  printf("Longest alternating sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  return (0);
}