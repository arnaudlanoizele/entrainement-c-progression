#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  size_t k = 0;
  int numbers[] = {4, 7, 11, 8, 3, 12, 7, 5, 10, 4, 8, 6, 9};
  int a = 0;
  int b = 0;
  int temp = 0;
  int seen_a[78];
  int seen_b[78];
  int already_seen = 0;
  int count = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    j = i + 1;
    while (j < sizeof(numbers) / sizeof(numbers[0]))
    {
      if (numbers[i] + numbers[j] == 15)
      {
        a = numbers[i];
        b = numbers[j];
        if (a > b)
        {
          temp = a;
          a = b;
          b = temp;
        }
        k = 0;
        already_seen = 0;
        while (k < (size_t)count)
        {
          if (a == seen_a[k] && b == seen_b[k])
          {
            already_seen = 1;
            break;
          }
          k++;
        }
        if (already_seen == 0)
        {
          seen_a[count] = a;
          seen_b[count] = b;
          printf("Pair: %d + %d = 15\n", a, b);
          count++;
        }
      }
      j++;
    }
    i++;
  }
if (count == 0)
{
  printf("No valid pairs found.\n");
}
else
{
  printf("Total distinct pairs: %d\n", count);
}
  return (0);
}