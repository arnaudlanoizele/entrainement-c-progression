#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {8, 12, 4, 8, 16, 12, 4, 8, 16, 12, 6, 8, 16, 4, 6, 0, 0, -8, -8, 7, 7, 7, 7, 7, 20};
  int most_frequent = 0;
  int found = 0;
  int count_max = 0;
  int found_max = 0;
  int second_found = 0;
  int second_frequent = 0;
  int second_count = 0;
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
      if (found_max == 0)
      {
        most_frequent = numbers[i];
        count_max = found;
        found_max = 1;
      }
      else if (
        (found > count_max) ||
        (
          (found == count_max && numbers[i] > most_frequent)
        )
      )
      {
        second_frequent = most_frequent;
        second_count = count_max;
        second_found = 1;
        most_frequent = numbers[i];
        count_max = found;
      }
      else if (
        (found > second_count) ||
        (second_found == 0) ||
        (
          (found == second_count && numbers[i] > second_frequent)
        )
      )
      {
        second_frequent = numbers[i];
        second_count = found;
        second_found = 1;
      }
    }
    i++;
  }
  printf("Second most frequent positive even number: %d\n", second_frequent);
  printf("Occurrences: %d\n", second_count);
  return (0);
}