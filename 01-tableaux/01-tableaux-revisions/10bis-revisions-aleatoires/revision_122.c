#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {7, -4, 12, 7, 3, -4, 12, 12, 5, 3, 0, 0, -8, 5, 9, -8, 9, 9, 15};
  int found = 0;
  int count = 0;
  int already_seen = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    j = 0;
    found = 0;
    already_seen = 0;
    while (j < sizeof(numbers) / sizeof(numbers[0]))
    {
      if (numbers[i] == numbers[j])
      {
        found++;
        if (j < i)
        {
          already_seen = 1;
        }
      }
      j++;
    }
    if (already_seen == 0 && found == 2 && numbers[i] != 0)
    {
      count++;
    }
    i++;
  }
  printf("Number of distinct values appearing exactly twice: %d\n", count);
  return (0);
}