#include <stdio.h>

int main(void)
{
  size_t i = 0;
  int numbers[] = {24, 21, 18, 19, 22, 17, 20, 21, 23, 19, 16, 25, 18};
  int distance = 0;
  int found = 0;
  int closest_number = 0;
  int distance_min = 0;
  int second_closest = 0;
  int second_distance = 0;
  int second_found = 0;
  int third_found = 0;
  int third_closest = 0;
  int third_distance = 0;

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
    if (distance != 0)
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
        if (second_found == 1)
        {
          third_closest = second_closest;
          third_distance = second_distance;
          third_found = 1;
        }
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
        if (second_found == 1)
        {
          third_closest = second_closest;
          third_distance = second_distance;
          third_found = 1;
        }
        second_closest = numbers[i];
        second_distance = distance;
        second_found = 1;
      }
      else if (
        (numbers[i] != closest_number) &&
        (numbers[i] != second_closest) &&
        (
          (third_found == 0) ||
          (distance < third_distance) ||
          (distance == third_distance && numbers[i] < third_closest)
        )
      )
      {
        third_closest = numbers[i];
        third_distance = distance;
        third_found = 1;
      }
    }
    i++;
  }
  printf("Third closest number to 20: %d\n", third_closest);
  printf("Distance: %d\n", third_distance);
  return (0);
}