#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  size_t k = 0;
  int numbers[] = {5, 14, 8, 21, 3, 12, 17, 6, 9, 2, 15, 11};
  int sum = 0;
  int sum_min = 0;
  int found = 0;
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
        if (sum > 30)
        {
          if (found == 0 || sum < sum_min)
          {
            sum_min = sum;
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
    printf("Minimum sum strictly above 30: %d\n", sum_min);
    printf("Triplet: %d + %d + %d = %d\n", a, b, c, sum_min);
  }
  else
  {
    printf("No valid triplet found\n");
  }
  return (0);
}