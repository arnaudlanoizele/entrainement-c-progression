# 10 - Recherche de triplets / Triplet search

[Retour au README général](../README.md)

---

- revision_101.c: Write a C program that finds all distinct triplets of numbers whose sum is equal to 15. Each triplet must contain three elements from different indices. Display each triplet only once, regardless of the order of its values, and display the total number of valid triplets.
- int numbers[] = {2, 5, 8, 3, 7, 5, 2, 8, 4, 6, 9, 1, 5, 10};
- Triplet: 2 + 5 + 8 = 15
Triplet: 2 + 3 + 10 = 15
Triplet: 2 + 7 + 6 = 15
Triplet: 2 + 4 + 9 = 15
Triplet: 5 + 3 + 7 = 15
Triplet: 5 + 5 + 5 = 15
Triplet: 5 + 4 + 6 = 15
Triplet: 5 + 9 + 1 = 15
Triplet: 8 + 3 + 4 = 15
Triplet: 8 + 6 + 1 = 15
Triplet: 4 + 1 + 10 = 15

***

- revision_102.c: Write a C program that finds and displays all distinct triplets whose sum is the largest possible sum strictly below 20.
- Triplets containing the same values must be counted only once, regardless of their order.
- int numbers[] = {2, 5, 8, 3, 7, 5, 2, 8, 4, 6, 9, 1, 5, 10};
- Triplet: 2 + 7 + 10 = 19
Triplet: 2 + 8 + 9 = 19
Triplet: 3 + 7 + 9 = 19
Triplet: 3 + 6 + 10 = 19
Triplet: 3 + 8 + 8 = 19
Triplet: 4 + 5 + 10 = 19
Triplet: 4 + 6 + 9 = 19
Triplet: 4 + 7 + 8 = 19
Triplet: 5 + 5 + 9 = 19
Triplet: 5 + 6 + 8 = 19
Triplet: 1 + 8 + 10 = 19
Largest sum: 19
Total triplets: 11

***

- revision_103.c: Write a C program that finds and displays all distinct triplets whose sum is the smallest possible sum strictly greater than 20.
- Triplets containing the same values must be counted only once, regardless of their order.
- int numbers[] = {2, 5, 8, 3, 7, 5, 2, 8, 4, 6, 9, 1, 5, 10};
- Triplet: 2 + 9 + 10 = 21
Triplet: 3 + 8 + 10 = 21
Triplet: 4 + 7 + 10 = 21
Triplet: 4 + 8 + 9 = 21
Triplet: 5 + 6 + 10 = 21
Triplet: 5 + 7 + 9 = 21
Triplet: 5 + 8 + 8 = 21
Triplet: 6 + 7 + 8 = 21
Smallest sum: 21
Total triplets: 8

***

- revision_104.c: Write a C program that finds and displays all distinct triplets whose sum is closest to 20, regardless of whether the sum is greater or smaller than 20.
- Triplets whose sum is exactly 20 must be excluded.
- Triplets containing the same values must be counted only once, regardless of their order.
- int numbers[] = {2, 5, 8, 3, 7, 5, 2, 8, 4, 6, 9, 1, 5, 10};
- Triplet: 2 + 8 + 9 = 19
Triplet: 2 + 9 + 10 = 21
Triplet: 3 + 8 + 8 = 19
Triplet: 3 + 8 + 10 = 21
...
Minimum distance: 1
Total triplets: 19

***

- revision_105.c: Write a C program that finds and displays the number with the smallest distance from 20, regardless of whether the number is above or below 20.
- Exclude the number 20 itself.
- int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14};
- Closest number: 19
Minimum distance: 1

***

- revision_106.c: Write a C program that finds and displays the number with the greatest distance from 20, regardless of whether the number is above or below 20.
- Exclude the number 20 itself.
- int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14};
- Farthest number: 35
Maximum distance: 15

***

- revision_107.c: Write a C program that finds and displays the number with the second smallest distinct distance from 20, regardless of whether the number is above or below 20.
- Exclude the number 20 itself.
- int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14, 21};
- Second closest number: 17
Second minimum distance: 3

***

- Write a C program that finds and displays the number with the second greatest distinct distance from 20, regardless of whether the number is above or below 20.
- Exclude the number 20 itself
- int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14, 21, 5};
- Second farthest number: 8
Second maximum distance: 12

***

- revision_109.c: Write a C program that finds and displays the number with the third smallest distinct distance from 20, regardless of whether the number is above or below 20.
- Exclude the number 20 itself.
- int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14, 21, 5};
- Third closest number: 24
Third minimum distance: 4

***

- revision_110.c: Write a C program that finds the third farthest number from the target value 20.
- Exclude numbers equal to the target.
- The three distances must be distinct.
- If two numbers have the same distance, keep the first one encountered.
- Display the third farthest number and its distance from the target.
- int numbers[] = {12, 27, 8, 24, 17, 30, 20, 19, 35, 14, 21, 5};
- Third farthest number: 30
Third maximum distance: 10

***

- revision_111.c: Write a C program that finds all distinct pairs whose sum is closest to the target value 20, regardless of whether the sum is above or below the target.
- Exclude pairs whose sum is exactly equal to the target.
- Find the minimum non-zero distance.
- Display all distinct pairs matching this minimum distance.
- Display each pair only once.
- int numbers[] = {4, 7, 12, 8, 15, 7, 13, 6, 9, 12, 14, 8};
- Pair: 4 + 15 = 19
Pair: 7 + 12 = 19
Pair: 7 + 14 = 21
Pair: 8 + 13 = 21
Pair: 6 + 15 = 21
Pair: 6 + 13 = 19
Pair: 9 + 12 = 21

Minimum distance: 1
Number of distinct pairs: 7

***

- revision_112.c: Write a C program that finds all distinct pairs whose sum is farthest from the target value 20, regardless of whether the sum is above or below the target.
- Exclude pairs whose sum is exactly equal to the target.
- Find the maximum distance.
- Display all distinct pairs matching this maximum distance.
- Display each pair only once
- int numbers[] = {4, 7, 12, 8, 15, 7, 13, 6, 9, 12, 14, 8};
- Pair: 4 + 6 = 10

Maximum distance: 10
Number of distinct pairs: 1

***

- revision_113.c: Write a C program that finds all distinct triplets whose sum is closest to the target value 20, regardless of whether the sum is above or below the target.
- Exclude triplets whose sum is exactly equal to the target.
- Find the minimum non-zero distance.
- Display all distinct triplets matching this minimum distance.
- Display each triplet only once.
- int numbers[] = {2, 5, 8, 3, 7, 5, 2, 8, 4, 6, 9, 1, 5, 10};
- Triplet: 1 + 8 + 10 = 19
Triplet: 2 + 7 + 10 = 19
Triplet: 2 + 8 + 9 = 19
Triplet: 3 + 6 + 10 = 19
Triplet: 3 + 7 + 9 = 19
Triplet: 3 + 8 + 8 = 19
Triplet: 4 + 5 + 10 = 19
Triplet: 4 + 6 + 9 = 19
Triplet: 4 + 7 + 8 = 19
Triplet: 5 + 5 + 9 = 19
Triplet: 5 + 6 + 8 = 19
Triplet: 2 + 9 + 10 = 21
Triplet: 3 + 8 + 10 = 21
Triplet: 4 + 7 + 10 = 21
Triplet: 4 + 8 + 9 = 21
Triplet: 5 + 6 + 10 = 21
Triplet: 5 + 7 + 9 = 21
Triplet: 5 + 8 + 8 = 21
Triplet: 6 + 7 + 8 = 21

Minimum distance: 1
Number of distinct triplets: 19

***

- revision_114.c: Write a C program that finds all distinct triplets whose sum is farthest from the target value 20, regardless of whether the sum is above or below the target.
- Exclude triplets whose sum is exactly equal to the target.
- Find the maximum distance.
- Display all distinct triplets matching this maximum distance.
- Display each triplet only once.
- int numbers[] = {2, 5, 8, 3, 7, 5, 2, 8, 4, 6, 9, 1, 5, 10};
- Triplet: 1 + 2 + 2 = 5

Maximum distance: 15
Number of distinct triplets: 1

***

- 