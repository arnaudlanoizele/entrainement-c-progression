#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {4, 4, 7, 7, 7, 2, 5, 5, 5, 5, 8, 8, 3, 3, 3, 3, 9, 9, 1, 1};
  size_t length = 1;
  size_t length_max = 1;
  size_t start = 0;
  size_t best_start = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] == numbers[i - 1])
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
  printf("Longest constant sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  return (0);
}