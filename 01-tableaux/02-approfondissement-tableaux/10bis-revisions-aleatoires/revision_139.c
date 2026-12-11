#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {18, 12, 24, 8, 18, 30, 12, 24, 18, 8, 30, 24, 18, 16, 24, 30, 24, 16, 0, 0, -4, -4, 7, 7, 20};
  int max = 0;
  int found = 0;
  int found_max = 0;
  int count_max = 0;
  int second_max = 0;
  int second_count = 0;
  int second_found = 0;
  int third_max = 0;
  int third_count = 0;
  int third_found = 0;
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
    if (already_seen == 0 && numbers[i] % 2 == 0 && found >= 2 && found <= 4 && numbers[i] != 0)
    {
      if (found_max == 0)
      {
        max = numbers[i];
        count_max = found;
        found_max = 1;
      }
      else if (numbers[i] > max)
      {
        if (second_found == 1)
        {
          third_max = second_max;
          third_count = second_count;
          third_found = 1;
        }
        second_max = max;
        second_count = count_max;
        second_found = 1;
        max = numbers[i];
        count_max = found;
      }
      else if (
        (numbers[i] < max) &&
        (second_found == 0 || numbers[i] > second_max)
      )
      {
        if (second_found == 1)
        {
          third_max = second_max;
          third_count = second_count;
          third_found = 1;
        }
        second_max = numbers[i];
        second_count = found;
        second_found = 1;
      }
      else if (
        (numbers[i] < second_max) &&
        (second_found == 1) &&
        (third_found == 0 || numbers[i] > third_max)
      )
      {
        third_max = numbers[i];
        third_count = found;
        third_found = 1;
      }
    }
    i++;
  }
  printf("Third largest distinct even number: %d\n", third_max);
  printf("Occurrences: %d\n", third_count);
  return (0);
}