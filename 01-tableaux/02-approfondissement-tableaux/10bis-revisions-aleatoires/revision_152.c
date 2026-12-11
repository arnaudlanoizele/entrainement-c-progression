#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {8, 12, 4, 8, 16, 12, 6, 4, 8, 20, 12, 10, 6, 8, 14, 4, 16, 0, -2, -2, 7, 7, 22};
  int least_frequent = 0;
  int found = 0;
  int found_min = 0;
  int count_min = 0;
  int second_frequent = 0;
  int second_count = 0;
  int second_found = 0;
  int third_count = 0;
  int third_frequent = 0;
  int third_found = 0;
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
          break;
        }
      }
      j++;
    }
    if (already_seen == 0 && numbers[i] > 0 && numbers[i] % 2 == 0)
    {
      if (found_min == 0)
      {
        least_frequent = numbers[i];
        count_min = found;
        found_min = 1;
      }
      else if (
        (found < count_min) ||
        (
          (found == count_min && numbers[i] < least_frequent)
        )
      )
      {
        if (second_found == 1)
        {
          third_frequent = second_frequent;
          third_count = second_count;
          third_found = 1;
        }
        second_frequent = least_frequent;
        second_count = count_min;
        second_found = 1;
        least_frequent = numbers[i];
        count_min = found;
      }
      else if (
        (second_found == 0) ||
        (found < second_count) ||
        (
          (found == second_count) &&
          (numbers[i] < second_frequent)
        )
      )
      {
        if (second_found == 1)
        {
          third_frequent = second_frequent;
          third_count = second_count;
          third_found = 1;
        }
        second_frequent = numbers[i];
        second_count = found;
        second_found = 1;
      }
      else if (
        (third_found == 0) ||
        (found < third_count) ||
        (
          (found == third_count) &&
          (numbers[i] < third_frequent)
        )
      )
      {
        third_frequent = numbers[i];
        third_count = found;
        third_found = 1;
      }
    }
    i++;
  }
  printf("Third least frequent distinct positive even number: %d\n", third_frequent);
  printf("Occurrences: %d\n", third_count);
  return (0);
}