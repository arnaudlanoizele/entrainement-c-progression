#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {4, -7, 8, -3, -5, 2, -9, 6, -11, 4, -13, 8, 0, -3, 6, -5, 12, -7, 14, 14, -9, 2};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;

  if (numbers[0] != 0)
  {
    length = 1;
    length_max = 1;
  }
  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] != 0)
    {
      if (
        (numbers[i - 1] != 0) &&
        ((numbers[i] > 0) != (numbers[i - 1] > 0))
      )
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
  if (length_max == 0)
  {
    printf("No valid sequence found.\n");
  }
  else
  {
    i = best_start;
    printf("Longest alternating positive and negative sequence: ");
    while (i < best_start + length_max)
    {
      printf("%d ", numbers[i]);
      i++;
    }
    printf("\nLength: %lu\n", (unsigned long)length_max);
  }
  return (0);
}