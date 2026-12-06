#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {8, -4, 12, -7, 8, 3, -4, 12, -7, -7, 3, 0, 0, -2, -2, 15};
  int min = 0;
  int found = 0;
  int found_min = 0;
  int already_seen = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    j = 0;
    already_seen = 0;
    while (j < i)
    {
      if (numbers[i] == numbers[j])
      {
        already_seen = 1;
        break;
      }
      j++;
    }
    if (already_seen == 0 && numbers[i] != 0)
    {
      j = 0;
      found = 0;
      while (j < sizeof(numbers) / sizeof(numbers[0]))
      {
        if (numbers[i] == numbers[j])
        {
          found++;
        }
        j++;
      }
      if (found == 2)
      {
        if (found_min == 0)
        {
          min = numbers[i];
          found_min = 1;
        }
        else if (numbers[i] < min)
        {
          min = numbers[i];
        }
      }
    }
    i++;
  }
  if (found_min == 1)
  {
    printf("Smallest number appearing exactly twice: %d\n", min);
  }
  else
  {
    printf("No valid number found.\n");
  }
  return (0);
}