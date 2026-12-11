#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {12, 4, -3, 8, 12, 6, 4, 15, 8, 6, 3, 15, 3, 3, -3, 0, 0, 10, 10, 20};
  int min = 0;
  int found = 0;
  int found_min = 0;
  int second_min = 0;
  int second_found = 0;
  int already_seen = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    j = 0;
    already_seen = 0;
    found = 0;
    while (j < sizeof(numbers) / sizeof(numbers[0]))
    {
      if (numbers[i] == numbers[j])
      {
        found++;
        if (j < i)
        {
          already_seen = 1;
          break;
        }
      }
      j++;
    }
    if (already_seen == 0 && numbers[i] > 0 && found == 2)
    {
      if (found_min == 0)
      {
        min = numbers[i];
        found_min = 1;
      }
      else if (numbers[i] < min)
      {
        second_min = min;
        second_found = 1;
        min = numbers[i];
      }
      else if (
        (numbers[i] > min) &&
        (
          (second_found == 0 || numbers[i] < second_min)
        )
      )
      {
        second_min = numbers[i];
        second_found = 1;
      }
    }
    i++;
  }
  printf("Second smallest positive number appearing exactly twice: %d\n", second_min);
  return (0);
}