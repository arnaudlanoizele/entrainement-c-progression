#include <stdio.h>

int main(void)
{
  size_t i = 0;
  int numbers[] = {32, 15, 8, 24, 19, 27, 20, 17, 21, 16, 23, 35, 18, 22};
  int distance = 0;
  int found = 0;
  int distance_min = 0;
  int closest_number = 0;
  int second_distance = 0;
  int second_found = 0;
  int second_closest = 0;
  int third_closest = 0;
  int third_found = 0;
  int third_distance = 0;

  while (i <sizeof(numbers) / sizeof(numbers[0]))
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
        distance_min = distance;
        closest_number = numbers[i];
        found = 1;
      }
      else if (distance < distance_min)
      {
        if (second_found == 1)
        {
          third_distance = second_distance;
          third_closest = second_closest;
          third_found = 1;
        }
        second_distance = distance_min;
        second_closest = closest_number;
        second_found = 1;
        distance_min = distance;
        closest_number = numbers[i];
      }
      else if (
        (distance != distance_min) &&
        (
          (second_found == 0 || distance < second_distance)
        )
      )
      {
        if (second_found == 1)
        {
          third_distance = second_distance;
          third_closest = second_closest;
          third_found = 1;
        }
        second_distance = distance;
        second_closest = numbers[i];
        second_found = 1;
      }
      else if (
        (distance != distance_min) &&
        (distance != second_distance) &&
        (
          (third_found == 0) ||
          (distance < third_distance)
        )
      )
      {
        third_distance = distance;
        third_closest = numbers[i];
        third_found = 1;
      }
    }
    i++;
  }
  if (third_found == 1)
  {
    printf("Third closest number to 20: %d\n", third_closest);
    printf("Distance: %d\n", third_distance);
  }
  else
  {
    printf("Not enough distance value numbers.\n");
  }
  return (0);
}