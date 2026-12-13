#include <stdio.h>

int main(void)
{
  size_t i = 1;
  int numbers[] = {-5, 40, 35, 25, 15, 5, 0, 30, 25, 20, 10, 5, -5, -10, -15, 7, 50, 40, 40, 30, 20, 10};
  size_t length = 0;
  size_t length_max = 0;
  size_t start = 0;
  size_t best_start = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    if (numbers[i] > 0 && numbers[i] % 5 == 0)
    {
      if (numbers[i - 1] > 0 && numbers[i - 1] % 5 == 0 && numbers[i] < numbers[i - 1])
      {
        length++;
      }
      else
      {
        length = 1;
        start = i;
      }
    }
    else
    {
      length = 0;
    }
    if (length > length_max)
    {
      length_max = length;
      best_start = start;
    }
    i++;
  }
  i = best_start;
  printf("Longest decreasing sequence of positive multiples of 5: ");
  while (i < best_start + length_max)
  {
    printf("%d ", numbers[i]);
    i++;
  }
  printf("\nLength: %lu\n", (unsigned long)length_max);
  return (0);
}