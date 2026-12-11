#include <stdio.h>

int main(void)
{
  size_t i = 0;
  int numbers[] = {-4, -18, -2, -15, -10, -6, -20, -18, -3, -12, -2, 0, 8, -16, -20, -8, -5, -14};
  int distance = 0;
  int found = 0;
  int distance_max = 0;
  int farthest_number = 0;
  int second_distance = 0;
  int second_found = 0;
  int second_farthest = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] < 0 && numbers[i] != -10)
    {
      if (numbers[i] < -10)
      {
        distance = -10 - numbers[i];
      }
      else
      {
        distance = numbers[i] - (-10);
      }
      if (found == 0)
      {
        farthest_number = numbers[i];
        distance_max = distance;
        found = 1;
      }
      else if (
        (distance > distance_max) ||
        (
          (distance == distance_max && numbers[i] > farthest_number)
        )
      )
      {
        second_farthest = farthest_number;
        second_distance = distance_max;
        second_found = 1;
        farthest_number = numbers[i];
        distance_max = distance;
      }
      else if (
        (numbers[i] != farthest_number) &&
        (
          (distance > second_distance) ||
          (second_found == 0) ||
          (
            (distance == second_distance) &&
            (numbers[i] > second_farthest)
          )
        )
      )
      {
        second_farthest = numbers[i];
        second_distance = distance;
        second_found = 1;
      }
    }
    i++;
  }
  printf("Second farthest distinct negative number: %d\n", second_farthest);
  printf("Distance: %d\n", second_distance);
  return (0);
}