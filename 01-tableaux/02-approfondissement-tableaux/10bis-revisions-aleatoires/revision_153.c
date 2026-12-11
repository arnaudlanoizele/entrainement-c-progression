#include <stdio.h>

int main(void)
{
  size_t i = 0;
  int numbers[] = {7, 31, -5, 23, 15, 3, 35, -3, 27, 31, -5, 8, 33, 19, -1, 35, 0, 11, 33, 21};
  int farthest_number = 0;
  int found = 0;
  int distance = 0;
  int distance_max = 0;
  int second_farthest = 0;
  int second_distance = 0;
  int second_found = 0;
  int third_farthest = 0;
  int third_distance = 0;
  int third_found = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] % 2 != 0 && numbers[i] != 15)
    {
      if (numbers[i] < 15)
      {
        distance = 15 - numbers[i];
      }
      else
      {
        distance = numbers[i] - 15;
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
        if (second_found == 1)
        {
          third_farthest = second_farthest;
          third_distance = second_distance;
          third_found = 1;
        }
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
        if (second_found == 1)
        {
          third_farthest = second_farthest;
          third_distance = second_distance;
          third_found = 1;
        }
        second_farthest = numbers[i];
        second_distance = distance;
        second_found = 1;
      }
      else if (
        (numbers[i] != farthest_number) &&
        (numbers[i] != second_farthest) &&
        (
          (third_found == 0) ||
          (distance > third_distance) ||
          (
            (distance == third_distance) &&
            (numbers[i] > third_farthest)
          )
        ) 
      )
      {
        third_farthest = numbers[i];
        third_distance = distance;
        third_found = 1;
      }
    }
    i++;
  }
  printf("Third farthest distinct odd number: %d\n", third_farthest);
  printf("Distance: %d\n", third_distance);
  return (0);
}