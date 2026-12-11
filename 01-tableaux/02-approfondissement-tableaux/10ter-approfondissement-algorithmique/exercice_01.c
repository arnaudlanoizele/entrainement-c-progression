#include <stdio.h>

int main(void)
{
    size_t i = 1;
    int numbers[] = {4, 7, 9, 2, 5, 8, 12, 15, 3, 6, 6, 9, 11, 14, 1, 4, 7, 10, 13, 2};
    size_t length = 1;
    size_t max_length = 1;
    size_t start = 0;
    size_t best_start = 0;

    while (i < sizeof(numbers) / sizeof(numbers[0]))
    {
        if (numbers[i] > numbers[i - 1])
        {
            length++;
        }
        else
        {
            length = 1;
            start = i;
        }
        if (length > max_length)
        {
            max_length = length;
            best_start = start;
        }
        i++;
    }

    i = best_start;
    printf("Longest increasing sequence: ");

    while (i < best_start + max_length)
    {
        printf("%d ", numbers[i]);
        i++;
    }
    printf("\n");
    printf("Length: %lu\n", (unsigned long)max_length);

    return (0);
}