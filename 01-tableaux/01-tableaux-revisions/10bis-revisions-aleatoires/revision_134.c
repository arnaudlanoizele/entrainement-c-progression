#include <stdio.h>

int main(void)
{
  size_t i = 0;
  int numbers[] = {27, 16, 22, 19, 24, 21, 18, 20, 19, 15, 23, 21, 18, 30};
  int distance = 0;
  int found = 0;
  int closest_number = 0;
  int distance_min = 0;
  int second_closest = 0;
  int second_found = 0;
  int second_distance = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] < 20)
    {
      distance = 20 - numbers[i];
    }
    else 
    {
      distance = numbers[i] - 20;
    }
    if (numbers[i] != 20)
    {
      if (found == 0)
      {
        closest_number = numbers[i];
        distance_min = distance;
        found = 1;
      }
      else if (
        (distance < distance_min) ||
        (
          (distance == distance_min && numbers[i] < closest_number)
        )
      )
      {
        second_closest = closest_number;
        second_distance = distance_min;
        second_found = 1;
        closest_number = numbers[i];
        distance_min = distance;
      }
      else if (
        (numbers[i] != closest_number) &&
        (
          (second_found == 0) ||
          (distance < second_distance) ||
          (
            (distance == second_distance) &&
            (numbers[i] < second_closest)
          )
        )
      )
      {
        second_distance = distance;
        second_closest = numbers[i];
        second_found = 1;
      }
    }
    i++;
  }
  printf("Second closest number: %d\n", second_closest);
  printf("Distance: %d\n", second_distance);
  return (0);
}