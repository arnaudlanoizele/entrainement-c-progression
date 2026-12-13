#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {8, 5, 0, -2, -5, -8, -12, 4, -1, -3, -6, -9, 0, -4, -7, -7, -10, -15, 3, -2};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] < 0)
    {
      if (numbers[i - 1] < 0 && numbers[i] < numbers[i - 1])
      {
        length++;
      }
      else
      {
        length = 1;
        start = i;
      }
    }
    else
    {
      length = 0;
    }
    if (length > length_max)
    {
      length_max = length;
      best_start = start;
    }
    i++;
  }
  i = best_start;
  printf("Longest decreasing negative sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  return (0);
}