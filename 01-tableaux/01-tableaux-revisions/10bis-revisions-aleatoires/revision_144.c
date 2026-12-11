#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  size_t k = 0;
  int numbers[] = {4, 12, 7, 18, 3, 9, 15, 6, 11, 2, 8};
  int found = 0;
  int sum = 0;
  int sum_max = 0;
  int a = 0;
  int b = 0;
  int c = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    j = i + 1;
    while (j < sizeof(numbers) / sizeof(numbers[0]))
    {
      k = j + 1;
      while (k < sizeof(numbers) / sizeof(numbers[0]))
      {
        sum = numbers[i] + numbers[j] + numbers[k];
        if (sum < 25)
        {
          if (found == 0 || sum > sum_max)
          {
            sum_max = sum;
            a = numbers[i];
            b = numbers[j];
            c = numbers[k];
            found = 1;
          }
        }
        k++;
      }
      j++;
    }
    i++;
  }
  if (found == 1)
  {
    printf("Maximum strictly below 25: %d\n", sum_max);
    printf("Triplet: %d + %d + %d = %d\n", a, b, c, sum_max);
  }
  else
  {
    printf("No valid triplet found\n");
  }
  return (0);
}