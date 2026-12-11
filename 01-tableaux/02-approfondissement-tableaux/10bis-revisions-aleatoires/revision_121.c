#include <stdio.h>

int main(void)
{
  size_t i = 0;
  int numbers[] = {4, 7, 8, 3, 5, 2, 9, 6, 11, 4, 7, 8, 12, 3, 6};
  int length_max = 1;
  int count = 1;

  while (i < sizeof(numbers) / sizeof(numbers[0]) - 1)
  {
    if ((numbers[i + 1] % 2 == 0) != (numbers[i] % 2 == 0))
    {
      count++;
    }
    else
    {
      count = 1;
    }
    if (count > length_max)
    {
      length_max = count;
    }
    i++;
  }
  printf("Longest alternating sequence: %d\n", length_max);
  return (0);
}