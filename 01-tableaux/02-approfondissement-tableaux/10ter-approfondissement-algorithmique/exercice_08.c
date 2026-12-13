#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {7, -9, -6, -3, 0, 3, 6, 8, 3, 9, 12, 15, 18, 21, 4, -12, -9, -9, -6, 0, 5};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] % 3 == 0)
    {
      if (numbers[i - 1] % 3 == 0 && numbers[i] > numbers[i - 1])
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
  printf("Longest increasing sequence of multiples of 3: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  return (0);
}