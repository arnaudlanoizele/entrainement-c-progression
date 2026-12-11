#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  int numbers[] = {-4, -8, -2, -12, -4, -6, -8, -10, -4, -14, -6, -8, -12, -16, -2, -4, 0, 6, -3, -10, -3};
  int least_frequent = 0;
  int found = 0;
  int found_min = 0;
  int count_min = 0;
  int second_frequent = 0;
  int second_count = 0;
  int second_found = 0;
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
    if (already_seen == 0 && numbers[i] < 0 && numbers[i] % 2 == 0)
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
          (found == count_min && numbers[i] > least_frequent)
        )
      )
      {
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
          (numbers[i] > second_frequent)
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
  printf("Second least frequent distinct negative even number: %d\n", second_frequent);
  printf("Occurrences: %d\n", second_count);
  return (0);
}