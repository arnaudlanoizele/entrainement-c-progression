#include <stdio.h>

int main(void)
{
  size_t i = 2;
  int numbers[] = {4, 8, 3, 9, 12, 5, 11, 2, 14, 6, 18, 18, 7, 15, 4, 13, 2, 16, 20, 8};
  size_t length = 1;
  size_t length_max = 1;
  size_t start = 0;
  size_t best_start = 0;

  if (numbers[0] != numbers[1])
  {
    length = 2;
    length_max = 2;
  }
  else
  {
    start = 1;
  }
  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] != numbers[i - 1])
    {
      if (
        (numbers[i - 1] != numbers[i - 2]) &&
        (
          (numbers[i] > numbers[i - 1]) !=
          (numbers[i - 1] > numbers[i - 2])
        )
      )
      {
        length++;
      }
      else
      {
        length = 2;
        start = i - 1;
      }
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
  printf("Longest zigzag sequence: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  return (0);
}