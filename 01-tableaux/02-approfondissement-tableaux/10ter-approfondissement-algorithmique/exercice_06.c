#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {7, -8, -4, 0, 4, 8, 3, 2, 6, 10, 14, 18, 5, -6, -2, 2, 2, 4, 6, 9};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] % 2 == 0)
    {
      if (numbers[i] > numbers[i - 1] && numbers[i - 1] % 2 == 0)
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
  printf("Longest increasing even sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  return (0);
}