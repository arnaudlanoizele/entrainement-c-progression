# Recherche de paires (11 fichiers)

[Retour au README général](../README.md)

---

<details>
<summary><strong>revision_90.c</strong></summary>

[Voir le code C](revision_90.c)

Write a C program that finds all distinct pairs of numbers in an array whose sum is equal to 10.
- Each pair must contain two elements at different indices.
- Do not display the same pair more than once, regardless of the order of its numbers.
- Display each pair and the total number of distinct pairs found.
- int numbers[] = {4, 6, 3, 7, 4, 8, 2, 6, 5, 5, -2, 12, 7, 3, 0, 10, 8, 2};
- Pair: 4 + 6 = 10
Pair: 3 + 7 = 10
Pair: 8 + 2 = 10
Pair: 5 + 5 = 10
Pair: -2 + 12 = 10
Pair: 0 + 10 = 10
Total distinct pairs: 6

</details>

<details>
<summary><strong>revision_91.c</strong></summary>

[Voir le code C](revision_91.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 6.
- Each pair must contain elements from two different indices. Duplicate and reversed pairs must not be displayed. Display each valid pair and the total number of distinct pairs.
- int numbers[] = {2, 4, -3, 9, 2, 3, 3, 4, 0, 6, -2, 8, 9, -3, 1, 5, 8, -2, 7, 12};
- Pair: 2 + 4 = 6
Pair: -3 + 9 = 6
Pair: 3 + 3 = 6
Pair: 0 + 6 = 6
Pair: -2 + 8 = 6
Pair: 1 + 5 = 6
Total pairs: 6

</details>

<details>
<summary><strong>revision_92.c</strong></summary>

[Voir le code C](revision_92.c)

Write a C program that finds all distinct pairs of odd numbers whose sum is equal to 12.
- Each pair must contain elements from two different indices. Duplicate and reversed pairs must not be displayed. Display each valid pair and the total number of distinct pairs.
- int numbers[] = {3, 9, 4, 8, -3, 15, 5, 7, 3, 9, 6, 6, -5, 17, 1, 11, 5, 7, 0, 12, -3, 15, 2, 10, 13, -1};
- Pair: 3 + 9 = 12
Pair: -3 + 15 = 12
Pair: 5 + 7 = 12
Pair: -5 + 17 = 12
Pair: 1 + 11 = 12
Pair: 13 + -1 = 12
Total pairs: 6

</details>

<details>
<summary><strong>revision_93.c</strong></summary>

[Voir le code C](revision_93.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 5 and whose elements have opposite signs.
- Each pair must contain one strictly positive number and one strictly negative number. The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {-3, 8, 2, 3, 7, -2, -3, 8, 0, 5, -5, 10, 1, 4, 9, -4, 7, -2, 10, -5, -1, 6, 12, -7, 6, -1};
- Pair: -3 + 8 = 5
Pair: 7 + -2 = 5
Pair: -5 + 10 = 5
Pair: 9 + -4 = 5
Pair: -1 + 6 = 5
Pair: 12 + -7 = 5
Total pairs: 6

</details>

<details>
<summary><strong>revision_94.c</strong></summary>

[Voir le code C](revision_94.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 9.
- Each pair must contain one even number and one odd number. Both numbers must be strictly positive and must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {2, 7, 3, 6, -1, 10, 4, 5, 7, 2, 8, 1, 0, 9, -3, 12, 6, 3, 5, 4, 1, 8, 11, -2, 14, -5};
- Pair: 2 + 7 = 9
Pair: 3 + 6 = 9
Pair: 4 + 5 = 9
Pair: 8 + 1 = 9
Total pairs: 4

</details>

<details>
<summary><strong>revision_95.c</strong></summary>

[Voir le code C](revision_95.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to -10.
- Both numbers must be strictly negative and have the same parity (both even or both odd). The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {-2, -8, -3, -7, -2, -5, -5, -8, -4, -6, -1, -9, -3, -7, 0, -10, 2, -12, -4, -6, -1, -9, 5, -15};
- Pair: -2 + -8 = -10
Pair: -3 + -7 = -10
Pair: -5 + -5 = -10
Pair: -4 + -6 = -10
Pair: -1 + -9 = -10
Total pairs: 5

</details>

<details>
<summary><strong>revision_96.c</strong></summary>

[Voir le code C](revision_96.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 8.
- Both numbers must have the same sign (both strictly positive or both strictly negative) and must be even.
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {2, 6, -4, 12, 4, 4, 3, 5, 6, 2, -2, 10, 0, 8, -6, 14, 1, 7, 4, 6, -3, 11, 2, 0, 8};
- Pair: 2 + 6 = 8
Pair: 4 + 4 = 8
Total pairs: 2

</details>

<details>
<summary><strong>revision_97.c</strong></summary>

[Voir le code C](revision_97.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 18.
- Both numbers must be multiples of 3, non-zero, and have the same sign (both strictly positive or both strictly negative).
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {3, 15, -3, 21, 6, 12, 9, 9, 15, 3, 4, 14, 0, 18, -6, 24, 12, 6, 8, 10, -9, 27, 9, 0, 18, 5, 13};
- Pair: 3 + 15 = 18
Pair: 6 + 12 = 18
Pair: 9 + 9 = 18
Total pairs: 3

</details>

<details>
<summary><strong>revision_98.c</strong></summary>

[Voir le code C](revision_98.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 0.
- Both numbers must be non-zero and multiples of either 3 or 5.
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {-3, 3, 5, -5, 4, -4, -9, 9, 0, 0, 10, -10, 7, -7, 15, -15, 3, -3, 5, -5, -12, 12, 8, -8, 20, -20, 9, -9};
- Pair: -3 + 3 = 0
Pair: 5 + -5 = 0
Pair: -9 + 9 = 0
Pair: 10 + -10 = 0
Pair: 15 + -15 = 0
Pair: -12 + 12 = 0
Pair: 20 + -20 = 0
Total pairs: 7

</details>

<details>
<summary><strong>revision_99.c</strong></summary>

[Voir le code C](revision_99.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 20.
- One number must be a multiple of 3 and the other a multiple of 5, regardless of their order. Both numbers must be non-zero.
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {15, 5, 8, 12, -15, 35, 10, 10, 30, -10, 5, 15, 3, 17, 0, 20, -25, 45, 6, 14, 35, -15, -10, 30, 45, -25, 9, 11};
- Pair: 15 + 5 = 20
Pair: -15 + 35 = 20
Pair: 30 + -10 = 20
Pair: -25 + 45 = 20
Total pairs: 4

</details>

<details>
<summary><strong>revision_100.c</strong></summary>

[Voir le code C](revision_100.c)

Write a C program that finds all distinct pairs of numbers whose sum is equal to 15.
- One number must be strictly positive and even, while the other must be strictly negative and odd, regardless of their order.
- The elements must come from two different indices. Duplicate and reversed pairs must not be displayed.
- Display each valid pair and the total number of distinct pairs.
- int numbers[] = {18, -3, -5, 20, 7, 8, 22, -7, -4, 19, 18, -3, 0, 15, -9, 24, 20, -5, 26, -11, 12, 3, -13, 28, -7, 22, 17, -2, 24, -9};
- Pair: 18 + -3 = 15
Pair: -5 + 20 = 15
Pair: 22 + -7 = 15
Pair: -9 + 24 = 15
Pair: 26 + -11 = 15
Pair: -13 + 28 = 15
Total pairs: 6

</details>

