#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {7, 3, 9, 5, 7, 3, 11, 9, 7, 5, 3, 9, 7, 11, 5, 13, -3, -3, -3, 8, 8, 8, 8, 8, 0, 3, 7};
  int most_frequent = 0;
  int found = 0;
  int count_max = 0;
  int found_max = 0;
  int second_found = 0;
  int second_frequent = 0;
  int second_count = 0;
  int third_frequent = 0;
  int third_found = 0;
  int third_count = 0;
  int already_seen = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    found = 0;
    j = 0;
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
    if (already_seen == 0 && numbers[i] > 0 && numbers[i] % 2 != 0)
    {
      if (found_max == 0)
      {
        most_frequent = numbers[i];
        count_max = found;
        found_max = 1;
      }
      else if (
        (found > count_max) ||
        (
          (found == count_max && numbers[i] < most_frequent)
        )
      )
      {
        if (second_found == 1)
        {
          third_frequent = second_frequent;
          third_count = second_count;
          third_found = 1;
        }
        second_frequent = most_frequent;
        second_count = count_max;
        second_found = 1;
        most_frequent = numbers[i];
        count_max = found;
      }
      else if (
        (second_found == 0) ||
        (found > second_count) ||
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
        (found > third_count) ||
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
  printf("Third most frequent distinct positive odd number: %d\n", third_frequent);
  printf("Occurrences: %d\n", third_count);
  return (0);
}