#include <stdio.h>

int main(void)
{
  size_t i = 0;
  size_t j = 0;
  size_t k = 0;
  size_t l = 0;
  int numbers[] = {4, 6, 8, 3, 9, 6, 4, 12, 8, 5, 7, 10};
  int count = 0;
  int a = 0;
  int b = 0;
  int c = 0;
  int temp = 0;
  int seen_a[220];
  int seen_b[220];
  int seen_c[220];
  int already_seen = 0;

  while (i < sizeof(numbers) / sizeof(numbers[0]))
  {
    j = i + 1;
    while (j < sizeof(numbers) / sizeof(numbers[0]))
    {
      k = j + 1;
      while (k < sizeof(numbers) / sizeof(numbers[0]))
      {
        if (numbers[i] + numbers[j] + numbers[k] == 18)
        {
          a = numbers[i];
          b = numbers[j];
          c = numbers[k];
          if (a > b)
          {
            temp = a;
            a = b;
            b = temp;
          }
          if (b > c)
          {
            temp = b;
            b = c;
            c = temp;
          }
          if (a > b)
          {
            temp = a;
            a = b;
            b = temp;
          }
          l = 0;
          already_seen = 0;
          while (l < (size_t)count)
          {
            if (a == seen_a[l] && b == seen_b[l] && c == seen_c[l])
            {
              already_seen = 1;
              break;
            }
            l++;
          }
          if (already_seen == 0)
          {
            seen_a[count] = a;
            seen_b[count] = b;
            seen_c[count] = c;
            printf("Triplet: %d + %d + %d = 18\n", a, b, c);
            count++;
          }
        }
        k++;
      }
      j++;
    }
    i++;
  }
  if (count == 0)
  {
    printf("No valid triplets found.\n");
  }
  else
  {
    printf("Total distinct triplets: %d\n", count);
  }
  return (0);
}