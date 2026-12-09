#include <stdio.h>

int main(void)
{
  size_t i = 0;
  int numbers[] = {-8, 4, -2, -12, -6, -2, 0, -4, -9, -6, 8, -4, -14, -8, -10};
  int max = 0;
  int found = 0;
  int second_found = 0;
  int second_max = 0;
  int third_found = 0;
  int third_max = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] % 2 == 0 && numbers[i] < 0)
    {
      if (found == 0)
      {
        max = numbers[i];
        found = 1;
      }
      else if (numbers[i] > max)
      {
        if (second_found == 1)
        {
          third_max = second_max;
          third_found = 1;
        }
        second_max = max;
        second_found = 1;
        max = numbers[i];
      }
      else if (
        (numbers[i] != max) &&
        (second_found == 0 || numbers[i] > second_max)
      )
      {
        if (second_found == 1)
        {
          third_max = second_max;
          third_found = 1;
        }
        second_max = numbers[i];
        second_found = 1;
      }
      else if (
        (numbers[i] != max) &&
        (numbers[i] != second_max) &&
        (second_found == 1) &&
        (third_found == 0 || numbers[i] > third_max)
      )
      {
        third_max = numbers[i];
        third_found = 1;
      }
    }
    i++;
  }
  printf("Third largest distinct negative even number: %d\n", third_max);
  return (0);
}