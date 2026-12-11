- revision_115.c: Write a C program that finds the second smallest distinct odd number in an array.
- Ignore even numbers.
- Include negative odd numbers.
- Duplicate values must not affect the ranking.
- If there are fewer than two distinct odd numbers, display an appropriate message.
- int numbers[] = {12, -3, 7, -9, 4, -3, 15, -9, -5, 0, 7, -12, 3, -5};
- Second smallest distinct odd number: -5

***

- revision_116.c: Write a C program that finds the smallest number appearing exactly twice in an array.
- Include negative and positive numbers.
- Exclude zero.
- Ignore numbers appearing fewer or more than two times.
- If no valid number is found, display an appropriate message.
- int numbers[] = {8, -4, 12, -7, 8, 3, -4, 12, -7, -7, 3, 0, 0, -2, -2, 15};
- Smallest number appearing exactly twice: -4

***

- revision_117.c: Write a program that finds the length of the longest strictly increasing consecutive sequence in an array.
- int numbers[] = {4, 7, 9, 3, 5, 8, 12, 12, 15, 2, 4, 6, 8, 10, 3};
- Longest increasing sequence: 5

***

- revision_118.c: Write a program that finds the second most frequent distinct even number in an array.
- If two numbers have the same frequency, prioritize the smaller number.
- int numbers[] = {8, 4, 12, 8, 6, 4, 12, 8, 6, 4, 12, 10, 10, 7, 9, 0, 0};
- Second most frequent even number: 8
Occurrences: 3

***

- revision_119.c: Write a program that finds and displays all distinct pairs of numbers whose sum is equal to 15.
- Display each pair only once, regardless of the order of its elements.
- int numbers[] = {4, 7, 11, 8, 3, 12, 7, 5, 10, 4, 8, 6, 9};
- Pair: 4 + 11 = 15
Pair: 7 + 8 = 15
Pair: 3 + 12 = 15
Pair: 5 + 10 = 15
Pair: 6 + 9 = 15
Total distinct pairs: 5

***

- revision_120.c: Write a program that finds the third largest distinct number divisible by 3 in an array.
- Exclude zero and display a message if fewer than three valid distinct numbers exist.
- int numbers[] = {12, 7, 18, -6, 24, 12, 5, 30, 18, 24, 0, -9, 21, 30, 15};
- Third largest distinct number divisible by 3: 21

***

- revision_121.c: Write a program that finds the length of the longest consecutive sequence of alternating even and odd numbers in an array.
- int numbers[] = {4, 7, 8, 3, 5, 2, 9, 6, 11, 4, 7, 8, 12, 3, 6};
- Longest alternating sequence: 8

***

- revision_122.c: Write a program that counts the number of distinct values appearing exactly twice in an array.
- Exclude zero from the result.
- int numbers[] = {7, -4, 12, 7, 3, -4, 12, 12, 5, 3, 0, 0, -8, 5, 9, -8, 9, 9, 15};
- Number of distinct values appearing exactly twice: 5

***

- revision_123.c: Write a program that finds the third smallest distinct number appearing exactly twice in an array.
- Exclude zero and display a message if fewer than three valid distinct numbers exist.
- int numbers[] = {12, -8, 4, -3, 12, -8, 7, 4, -3, -12, -12, -12, 0, 0, 7, 15, 15, -5, -5};
- Third smallest distinct number appearing exactly twice: -3

***

- revision_124.c: Write a program that finds and displays all distinct triplets of numbers whose sum is equal to 18.
- Display each triplet only once, regardless of the order of its elements.
- int numbers[] = {4, 6, 8, 3, 9, 6, 4, 12, 8, 5, 7, 10};
- Triplet: 4 + 6 + 8 = 18
Triplet: 4 + 4 + 10 = 18
Triplet: 4 + 5 + 9 = 18
Triplet: 3 + 6 + 9 = 18
Triplet: 3 + 5 + 10 = 18
Triplet: 3 + 7 + 8 = 18
Triplet: 5 + 6 + 7 = 18
Total distinct triplets: 7

***

- revision_125.c: Write a program that finds the second least frequent distinct odd number in an array.
- If two numbers have the same frequency, prioritize the smaller value
- int numbers[] = {7, -3, 5, 9, 7, -3, 11, 5, 7, -5, 9, 13, 5, 4, 4, 0, 0};
- Second least frequent distinct odd number: 11
Occurrences: 1

***

- revision_126.c: Write a program that finds and displays all distinct pairs whose sum is the largest possible sum strictly below 20.
- Display each pair only once, regardless of the order of its elements.
- int numbers[] = {4, 7, 12, 8, 15, 7, 13, 6, 9, 12, 14, 8, 5, 11};
- Pair: 4 + 15 = 19
Pair: 7 + 12 = 19
Pair: 8 + 11 = 19
Pair: 6 + 13 = 19
Pair: 5 + 14 = 19
Maximum sum below 20: 19
Total distinct pairs: 5

***

- revision_127.c: Write a program that finds the length of the longest strictly decreasing consecutive sequence in an array.
- int numbers[] = {15, 12, 8, 8, 14, 10, 7, 3, 0, -4, 9, 6, 2, -1, -3};
- Longest decreasing sequence: 6

***

- revision_128.c: Write a program that finds the number with the third smallest distinct distance from 20.
- Exclude numbers equal to 20. If two numbers have the same distance, keep the first one encountered..
- int numbers[] = {32, 15, 8, 24, 19, 27, 20, 17, 21, 16, 23, 35, 18, 22};
- Third closest number to 20: 17
Distance: 3

***

- revision_129.c: Write a C program that finds the third farthest number from 20, considering only distinct distances and excluding 20 itself.
- int numbers[] = {12, 35, 8, 24, 19, 32, 20, 5, 21, 16, 23, 38, 18, 22};
- Third farthest number from 20: 8
Distance: 12

***

- revision_130.c: Write a C program that finds the third closest distinct number to 20, excluding 20 itself. If two numbers have the same distance, prioritize the smaller number.
- int numbers[] = {24, 21, 18, 19, 22, 17, 20, 21, 23, 19, 16, 25, 18};
- Third closest number to 20: 18
Distance: 2

***

- revision_131.c: Write a C program that finds the third farthest distinct number from 20, excluding 20 itself. If two numbers have the same distance, prioritize the smaller number.
- int numbers[] = {32, 8, 35, 12, 5, 28, 20, 38, 2, 35, 8, 24, 5, 17};
- Third farthest number from 20: 5
Distance: 15

***

- revision_132.c: Write a C program that finds the third least frequent distinct even number, excluding zero. If two numbers have the same frequency, prioritize the smaller number.
- int numbers[] = {8, -4, 12, 6, 8, -4, 10, 12, 8, 6, 14, -2, 12, 10, 0, 0, 7, -4, 16, 5};
- Third least frequent even number: 16
Occurrences: 1

***

- revision_133.c: Write a C program that finds the third largest distinct negative even number in an array.
- int numbers[] = {-8, 4, -2, -12, -6, -2, 0, -4, -9, -6, 8, -4, -14, -8, -10};
- Third largest distinct negative even number: -6

***

- revision_134.c: Write a C program that finds the second closest distinct number to 20, excluding 20 itself. If two numbers have the same distance, prioritize the smaller number.
- int numbers[] = {27, 16, 22, 19, 24, 21, 18, 20, 19, 15, 23, 21, 18, 30};
- Second closest number: 21
Distance: 1

***

- revision_135.c: Write a C program that finds the third most frequent distinct negative number in an array. If two numbers have the same frequency, prioritize the smaller number.
- int numbers[] = {-4, -7, -2, -4, -9, -7, -4, -2, -9, -5, -7, -4, -5, -12, -2, 0, 8, -9, -7, -4};
- Third most frequent negative number: -9
Occurrences: 3

***

- revision_136.c: Write a C program that finds the third least frequent distinct odd number in an array. If two numbers have the same frequency, prioritize the larger number.
- int numbers[] = {7, -3, 5, 9, 7, -5, 3, 5, -3, 11, 9, 7, -7, 3, 5, 0, 8, -3, 9, 13};
- Third least frequent odd number: -5
Occurrences: 1

***

- revision_137.c: Write a C program that finds the second smallest distinct positive number appearing exactly twice in an array.
- int numbers[] = {12, 4, -3, 8, 12, 6, 4, 15, 8, 6, 3, 15, 3, 3, -3, 0, 0, 10, 10, 20};
- Second smallest positive number appearing exactly twice: 6

***

- revision_138.c: Write a C program that finds the third farthest distinct number from 20, excluding 20 itself. If two numbers have the same distance, prioritize the smaller number.
- int numbers[] = {32, 5, 28, 38, 12, 35, 2, 20, 5, 17, 38, 8, 24, 35, 2, 15, 30, 8};
- Third farthest number: 5
Distance: 15

***

- revision_139.c: Write a C program that finds the third largest distinct even number appearing between two and four times inclusive, excluding zero.
- int numbers[] = {18, 12, 24, 8, 18, 30, 12, 24, 18, 8, 30, 24, 18, 16, 24, 30, 24, 16, 0, 0, -4, -4, 7, 7, 20};
- Third largest distinct even number: 16
Occurrences: 2

***

- revision_140.c: Write a C program that finds the second most frequent distinct positive even number in an array. If two numbers have the same frequency, prioritize the larger number.
- int numbers[] = {8, 12, 4, 8, 16, 12, 4, 8, 16, 12, 6, 8, 16, 4, 6, 0, 0, -8, -8, 7, 7, 7, 7, 7, 20};
- Second most frequent positive even number: 16
Occurrences: 3

***

- revision_141.c: Write a C program that finds the third smallest distinct negative number appearing at most twice in an array.
- int numbers[] = {-8, -15, -4, -12, -8, -20, -15, -6, -12, -20, -3, -20, -10, -6, -4, -18, 0, 8, -3, -2};
- Third smallest distinct negative number: -12
Occurrences: 2

***

- revision_142.c: Write a C program that finds the third closest distinct even number to 20, excluding 20 itself. If two numbers have the same distance, prioritize the larger number.
- int numbers[] = {28, 16, 22, 19, 24, 18, 20, 22, 21, 14, 26, 18, 16, 24, 30, 17, 12, 0};
- Third closest distinct even number: 24
Distance: 4

***

- revision_143.c: Write a program that finds the third smallest distinct odd number appearing exactly twice in an array.
- int numbers[] = {-9, 5, -3, 7, -9, 3, -7, 5, -3, 11, -7, 3, -5, -5, 7, 7, 0, 4, 4, -11, -11, -11};
- Third smallest distinct odd number: -5
Occurrences: 2

***

- revision_144.c: Write a program that finds the triplet whose sum is the largest strictly below 25.
- int numbers[] = {4, 12, 7, 18, 3, 9, 15, 6, 11, 2, 8};
- Maximum sum strictly below 25: 24
Affiche également les trois nombres du triplet trouvé. Si plusieurs triplets donnent cette somme, conserve le premier rencontré.

***

- revision_145.c: Write a program that finds the third most frequent distinct positive odd number in an array.
- If two numbers have the same frequency, prioritize the smaller number.
- int numbers[] = {7, 3, 9, 5, 7, 3, 11, 9, 7, 5, 3, 9, 7, 11, 5, 13, -3, -3, -3, 8, 8, 8, 8, 8, 0, 3, 7};
- Third most frequent distinct positive odd number: 5
Occurrences: 3

***

- revision_146.c: Write a program that finds the second farthest distinct negative number from -10 in an array.
- Exclude -10 itself. If two numbers have the same distance, prioritize the larger number.
- int numbers[] = {-4, -18, -2, -15, -10, -6, -20, -18, -3, -12, -2, 0, 8, -16, -20, -8, -5, -14};
- Second farthest distinct negative number: -2
Distance: 8

***

- revision_147.c: Write a program that finds the third largest distinct positive number that is a multiple of 3 and appears at most twice in an array.
- int numbers[] = {18, 9, 24, 12, 30, 18, 6, 24, 15, 30, 9, 36, 36, 36, 21, 12, 15, 0, -27, -27, 8, 21, 33, 33, 33};
- Third largest distinct positive multiple of 3: 21
Occurrences: 2

***

- revision_148.c: Write a program that finds the third closest distinct positive number to 30 in an array.
- Exclude 30 itself. If two numbers have the same distance, prioritize the smaller number.
- int numbers[] = {42, 25, 32, 29, 18, 31, 30, 28, 35, 29, 32, 26, 34, 31, 0, -5, 28, 45, 27, 33};
- Third closest distinct positive number: 28
Distance: 2

***

- revision_149.c: Write a program that finds the second least frequent distinct negative even number in an array.
- If two numbers have the same frequency, prioritize the larger number.
- int numbers[] = {-4, -8, -2, -12, -4, -6, -8, -10, -4, -14, -6, -8, -12, -16, -2, -4, 0, 6, -3, -10, -3};
- Second least frequent distinct negative even number: -16
Occurrences: 1

***

- revision_150.c: Write a program that finds the triplet whose sum is the smallest strictly above 30.
- The three numbers must come from three different indices. If several triplets have the same optimal sum, keep the first one encountered.
- int numbers[] = {5, 14, 8, 21, 3, 12, 17, 6, 9, 2, 15, 11};
- Minimum sum strictly above 30: 31
Triplet: 5 + 14 + 12 = 31

***

- revision_151.c: Write a program that finds the third smallest distinct negative number appearing between two and four times inclusive in an array.
- int numbers[] = {-12, -8, -20, -4, -15, -12, -8, -20, -15, -6, -12, -20, -25, -25, -25, -25, -25, -8, -6, -3, 0, 12, -4, -10};
- Third smallest distinct negative number: -12
Occurrences: 3

***

- revision_152.c: Write a program that finds the third least frequent distinct positive even number in an array.
- If two numbers have the same frequency, prioritize the smaller number.
- int numbers[] = {8, 12, 4, 8, 16, 12, 6, 4, 8, 20, 12, 10, 6, 8, 14, 4, 16, 0, -2, -2, 7, 7, 22};
- Third least frequent distinct positive even number: 20
Occurrences: 1

***

- revision_153.c: Write a program that finds the third farthest distinct odd number from 15 in an array.
- Exclude 15 itself. If two numbers have the same distance, prioritize the larger number.
- int numbers[] = {7, 31, -5, 23, 15, 3, 35, -3, 27, 31, -5, 8, 33, 19, -1, 35, 0, 11, 33, 21};
- Third farthest distinct odd number: 33
Distance: 18

***

- revision_154.c: Write a program that finds the longest strictly increasing consecutive sequence in an array.
- If two sequences have the same length, keep the first one encountered.
- int numbers[] = {4, 7, 9, 2, 5, 8, 12, 15, 3, 6, 6, 9, 11, 14, 1, 4, 7, 10, 13, 2};
- Longest increasing sequence: 2 5 8 12 15
Length: 5

***

- 