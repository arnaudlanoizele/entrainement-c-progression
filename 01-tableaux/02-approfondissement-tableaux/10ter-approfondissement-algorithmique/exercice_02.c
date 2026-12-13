#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {18, 15, 12, 20, 17, 14, 9, 5, 16, 13, 13, 10, 7, 4, 25, 21, 18, 11, 6, 8};
  size_t length = 1;
  size_t length_max = 1;
  size_t start = 0;
  size_t best_start = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] < numbers[i - 1])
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
  printf("Longest decreasing sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  return (0);
}