#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {7, -20, -16, -12, -8, -2, 0, -18, -14, -10, -6, -4, 3, -24, -20, -20, -16, -12, -8, -4, 2};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] < 0 && numbers[i] % 2 == 0)
    {
      if (numbers[i - 1] < 0 && numbers[i - 1] % 2 == 0 && numbers[i] > numbers[i - 1])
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
  printf("Longest increasing sequence of negative even numbers: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nlength: %lu\n", (unsigned long)length_max);
  return (0);
}