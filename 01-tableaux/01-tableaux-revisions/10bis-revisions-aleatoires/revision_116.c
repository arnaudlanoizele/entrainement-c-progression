#include <stdio.h>

int main (void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {8, -4, 12, -7, 8, 3, -4, 12, -7, -7, 3, 0, 0, -2, -2, 15};
  int found = 0;
  int min = 0;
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
          
        }
      }
    }
  }
}