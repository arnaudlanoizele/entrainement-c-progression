
# 10ter — Approfondissement algorithmique

## Niveau 1/8 — Tableaux, boucles et conditions

## Objectif

Découvrir et approfondir de nouvelles techniques algorithmiques
avant de reprendre les révisions aléatoires du chapitre 10bis.

## Programme pédagogique

| N° | Notion | Exemple d'application |
|---|---|---|
| 01 | Mémorisation des indices | Retrouver le début et la fin d'une suite |
| 02 | Affichage d'une portion de tableau | Afficher la plus longue suite croissante ou décroissante |
| 03 | Somme d'une suite | Trouver la suite croissante ayant la plus grande somme |
| 04 | Comparaison de plusieurs critères | Comparer les longueurs puis les sommes |
| 05 | Suites alternées | Afficher la plus longue alternance pair/impair |
| 06 | Fenêtre glissante (Sliding window) | Trouver trois éléments consécutifs ayant la plus grande somme |
| 07 | Recherche de sous-tableaux (Subarrays) | Trouver une portion de tableau dont la somme vaut 20 |
| 08 | Comptage des suites | Compter les suites croissantes de longueur supérieure ou égale à 3 |
| 09 | Optimisation algorithmique | Réduire le nombre de parcours d'un tableau |

## Suivi des acquis

- [ ] Mémorisation des indices
- [ ] Affichage d'une portion de tableau
- [ ] Somme d'une suite
- [ ] Comparaison de plusieurs critères
- [ ] Suites alternées
- [ ] Fenêtre glissante
- [ ] Recherche de sous-tableaux
- [ ] Comptage des suites
- [ ] Optimisation algorithmique

## Méthode d'apprentissage

1. Découverte et compréhension de la notion.
2. Analyse du fonctionnement du code.
3. Réalisation d'exercices guidés.
4. Réalisation de variantes en autonomie.
5. Validation des acquis.

## Exercices

### [exercice_01.c](exercice_01.c)

Write a C program that finds and displays the longest
contiguous strictly increasing sequence in an array.

Écrire un programme en C qui recherche et affiche
la plus longue suite contiguë strictement croissante.

If two sequences have the same length, prioritize
the first one encountered.

Array:

```c
int numbers[] = {4, 7, 9, 2, 5, 8, 12, 15, 3, 6, 6, 9, 11, 14, 1, 4, 7, 10, 13, 2};
```

Expected output:

```text
Longest increasing sequence: 2 5 8 12 15
Length: 5
```

---

## Progression

Le nombre d'exercices n'est pas fixé à l'avance.

La progression repose sur la compréhension et la maîtrise
des notions algorithmiques.

Une fois ce chapitre assimilé, les révisions aléatoires
du chapitre 10bis reprendront à partir de l'exercice 154.

***

- exercice_02.c: Find and display the longest strictly decreasing consecutive sequence in an array, and its length.
- int numbers[] = {18, 15, 12, 20, 17, 14, 9, 5, 16, 13, 13, 10, 7, 4, 25, 21, 18, 11, 6, 8};
- Longest decreasing sequence: 20 17 14 9 5
Length: 5

***

- exercice_03.c: Find and display the longest consecutive sequence of identical numbers in an array, and its length.
- int numbers[] = {4, 4, 7, 7, 7, 2, 5, 5, 5, 5, 8, 8, 3, 3, 3, 3, 9, 9, 1, 1};
- Longest constant sequence: 5 5 5 5
Length: 4

***

- exercice_04.c: Find and display the longest strictly increasing consecutive sequence of positive numbers in an array, and its length.
- int numbers[] = {-8, -5, -2, 0, 3, 6, 9, 12, -4, -1, 2, 5, 8, 11, 0, 4, 7, 7, 10, 15};
- Longest increasing positive sequence: 3 6 9 12
Length: 4

***

- exercice_05.c: Find and display the longest strictly decreasing consecutive sequence of negative numbers in an array, and its length.
- int numbers[] = {8, 5, 0, -2, -5, -8, -12, 4, -1, -3, -6, -9, 0, -4, -7, -7, -10, -15, 3, -2};
- Longest decreasing negative sequence: -2 -5 -8 -12
Length: 4

***

- exercice_06.c: Find and display the longest strictly increasing consecutive sequence of even numbers in an array, and its length.
- int numbers[] = {7, -8, -4, 0, 4, 8, 3, 2, 6, 10, 14, 18, 5, -6, -2, 2, 2, 4, 6, 9};
- Longest increasing even sequence: -8 -4 0 4 8
Length: 5

***

- exercice_07.c: Find and display the longest strictly decreasing consecutive sequence of odd numbers in an array, and its length.
- int numbers[] = {8, 15, 11, 7, 3, -1, 4, 9, 5, 1, -3, -7, 0, 13, 9, 9, 5, 1, -5, 6};
- Longest decreasing odd sequence: 15 11 7 3 -1
Length: 5

***

- exercice_08.c: Find and display the longest strictly increasing consecutive sequence of multiples of 3 in an array, and its length.
- int numbers[] = {7, -9, -6, -3, 0, 3, 6, 8, 3, 9, 12, 15, 18, 21, 4, -12, -9, -9, -6, 0, 5};
- Longest increasing sequence of multiples of 3: -9 -6 -3 0 3 6
Length: 6

***

- exercice_09.c: Find and display the longest strictly decreasing consecutive sequence of positive multiples of 5 in an array, and its length.
- int numbers[] = {-5, 40, 35, 25, 15, 5, 0, 30, 25, 20, 10, 5, -5, -10, -15, 7, 50, 40, 40, 30, 20, 10};
- Longest decreasing sequence of positive multiples of 5: 40 35 25 15 5
Length: 5

***

- exercice_10.c: Find and display the longest strictly increasing consecutive sequence of negative even numbers in an array, and its length.
- int numbers[] = {7, -20, -16, -12, -8, -2, 0, -18, -14, -10, -6, -4, 3, -24, -20, -20, -16, -12, -8, -4, 2};
- Longest increasing sequence of negative even numbers: -20 -16 -12 -8 -2
Length: 5

***

- exercice_11.c: Find and display the longest strictly increasing consecutive sequence in an array, its length and the sum of its elements.
- int numbers[] = {4, 7, 9, 2, 5, 8, 12, 15, 3, 6, 9, 11, 14, 1, 4, 7, 10, 2};
- Longest increasing sequence: 2 5 8 12 15
Length: 5
Sum: 42

***

- exercice_12.c: Find and display the longest strictly decreasing consecutive sequence in an array, its length, the sum of its elements and their average.
- int numbers[] = {18, 14, 9, 25, 20, 15, 8, 4, 30, 24, 18, 12, 6, 9, 7, 5, 5, 2, -3};
- Longest decreasing sequence: 25 20 15 8 4
Length: 5
Sum: 72
Average: 14.40

***

- exercice_13.c: Find and display the longest strictly increasing consecutive sequence of positive numbers in an array, its length, the sum of its elements and their average.
- int numbers[] = {-8, -4, 0, 3, 7, 12, 16, 21, -2, 2, 5, 9, 14, 18, 0, 4, 8, 8, 12, 15, -3};
- Longest increasing positive sequence: 3 7 12 16 21
Length: 5
Sum: 59
Average: 11.80

***

- exercice_14.c: Find and display the longest strictly decreasing consecutive sequence of negative numbers in an array, its length, the sum of its elements and their average.
- int numbers[] = {8, 4, 0, -2, -5, -9, -14, -20, 3, -1, -4, -8, -12, -18, 0, -3, -6, -6, -10, -15, 7};
- Longest decreasing negative sequence: -2 -5 -9 -14 -20
Length: 5
Sum: -50
Average: -10.00

***

- exercice_15.c: Find and display the longest strictly increasing consecutive sequence of positive numbers in an array, its length, sum and average. If no valid sequence exists, display an appropriate message.
- int numbers[] = {-8, -4, 0, -12, -9, -5, -2, 0, -15, -10, -3};
- No positive sequence found.

***

- exercice_16.c: Find and display the longest strictly increasing consecutive sequence of positive numbers in an array, its length, sum and average. Handle the case where the first element is already positive.
- int numbers[] = {2, 5, 8, 12, 16, 20, -3, 4, 7, 11, 15, 19, 0, 3, 6, 6, 9, 14, -5};
- Longest increasing positive sequence: 2 5 8 12 16 20
Length: 6
Sum: 63
Average: 10.50

***

- exercice_17.c: Find and display the longest strictly decreasing consecutive sequence of negative odd numbers in an array, its length, sum and average. Handle all edge cases.
- int numbers[] = {-3, -7, -11, -15, -21, -25, 4, -1, -5, -9, -13, -17, 0, -3, -7, -7, -11, -15, -19, 8};
- Longest decreasing sequence of negative odd numbers: -3 -7 -11 -15 -21 -25
Length: 6
Sum: -82
Average: -13.67
No valid sequence found.

***

- exercice_18.c: Find and display the longest strictly increasing consecutive sequence in an array. If several sequences have the same maximum length, select the one with the greatest sum.
- int numbers[] = {2, 5, 8, 12, 16, 3, 7, 11, 15, 20, -4, -1, 2, 6, 9, 10, 14, 18, 22, 26, 5, 8, 12};
- Longest increasing sequence: -4 -1 2 6 9 10 14 18 22 26
Length: 10
Sum: 102
Average: 10.20

***

- exercice_19.c: Find and display the longest strictly decreasing consecutive sequence in an array. If several sequences have the same maximum length, select the one with the smallest sum.
- int numbers[] = {20, 15, 10, 5, 0, 12, 8, 4, -2, -6, 3, -1, -5, -9, -14, 8, 4, 4, -2, -7, -12};
- Longest decreasing sequence: 3 -1 -5 -9 -14
Length: 5
Sum: -26
Average: -5.20

***

- exercice_20.c: Find and display the longest strictly increasing consecutive sequence of positive numbers in an array. If several sequences have the same maximum length, select the one with the greatest sum.
- int numbers[] = {2, 5, 8, 12, 16, -3, 4, 9, 15, 21, 28, 0, 3, 7, 11, 18, 24, -5, 6, 12, 12, 19, 25};
- Longest increasing positive sequence: 4 9 15 21 28
Length: 5
Sum: 77
Average: 15.40
- No valid sequence found.

***

- exercice_21.c: Find and display the longest strictly decreasing consecutive sequence of negative numbers in an array. If several sequences have the same maximum length, select the one with the smallest sum.
- int numbers[] = {-2, -5, -8, -12, -16, 4, -3, -7, -11, -18, -24, 0, -4, -9, -15, -21, -30, 8, -2, -6, -6, -10, -14};
- Longest decreasing negative sequence: -4 -9 -15 -21 -30
Length: 5
Sum: -79
Average: -15.80
- No valid sequence found.

***

- exercice_22.c: Find and display the longest strictly increasing contiguous sequence of even numbers in an array. If several sequences have the same maximum length, select the one with the greatest sum.
- int numbers[] = {-8, -4, 0, 4, 8, 3, 2, 6, 10, 14, 18, 5, 4, 8, 12, 16, 20, 7, 6, 10, 10, 14, 22};
- Longest increasing even sequence: 4 8 12 16 20
Length: 5
Sum: 60
Average: 12.00
No valid sequence found.

***

- exercice_23.c: Find and display the longest strictly decreasing contiguous sequence of odd numbers in an array. If several sequences have the same maximum length, select the one with the smallest sum.
- int numbers[] = {18, 15, 11, 7, 3, -1, 4, 9, 5, 1, -3, -7, 0, 3, -1, -5, -9, -13, 8, 7, 3, 3, -1, -5};
- Longest decreasing odd sequence: 3 -1 -5 -9 -13
Length: 5
Sum: -25
Average: -5.00
- No valid sequence found.

***

- exercice_24.c: Find and display the longest contiguous sequence of alternating even and odd numbers in an array, and its length.
- If several sequences have the same maximum length, select the first one encountered.
- int numbers[] = {4, 7, 8, 3, 5, 2, 9, 6, 11, 4, 13, 8, 10, 3, 6, 5, 12, 7, 14, 9, 9, 2};
- Longest alternating sequence: 5 2 9 6 11 4 13 8
Length: 8

***

- exercice_25.c: Find and display the longest contiguous sequence of alternating positive and negative numbers in an array, and its length.
- If several sequences have the same maximum length, select the first one encountered. Zero interrupts the sequence.
- int numbers[] = {4, -7, 8, -3, -5, 2, -9, 6, -11, 4, -13, 8, 0, -3, 6, -5, 12, -7, 14, 14, -9, 2};
- Longest alternating positive and negative sequence: -5 2 -9 6 -11 4 -13 8
Length: 8

***

- exercice_26.c: Find and display the longest contiguous sequence of alternating even and odd numbers in an array, its length, its sum and its average.
 - If several sequences have the same maximum length, select the one with the greatest sum. If both length and sum are equal, select the first sequence encountered.
 - int numbers[] = {-4, 3, 6, 9, 8, 8, 5, 12, 7, 14, 14, 9, 16, 11, 18, 18, 3, 6, 6, 5};
 - Longest alternating sequence: 14 9 16 11 18
Length: 5
Sum: 68
Average: 13.60

***

- exercice_27.c: Find and display the longest contiguous sequence of alternating positive and negative numbers in an array, its length, its sum and its average.
- If several sequences have the same maximum length, select the one with the smallest sum. If both length and sum are equal, select the first sequence encountered.
- int numbers[] = {0, 4, -7, 8, -3, 6, 0, -12, 3, -8, 5, -10, 0, -15, 4, -9, 2, -11, -6, 8, -4, 0};
- Longest alternating positive and negative sequence: -15 4 -9 2 -11
Length: 5
Sum: -29
Average: -5.80

***

- exercice_28.c: Find and display the longest contiguous sequence of alternating strictly increasing and strictly decreasing values in an array, and its length.
- If several sequences have the same maximum length, select the first one encountered.
- int numbers[] = {4, 8, 3, 9, 12, 5, 11, 2, 14, 6, 18, 18, 7, 15, 4, 13, 2, 16, 20, 8};
- Longest zigzag sequence: 12 5 11 2 14 6 18
Length: 7

***

- exercice_29.c: Find and display the longest contiguous zigzag sequence in an array, its length, its sum and its average.
- If several sequences have the same maximum length, select the one with the greatest sum. If both length and sum are equal, select the first sequence encountered.
- int numbers[] = {4, 9, 3, 8, 2, 10, 10, 12, 5, 14, 7, 16, 16, 20, 11, 24, 13, 28, 28, 6, 9, 4};
- Longest zigzag sequence: 16 20 11 24 13 28
Length: 6
Sum: 112
Average: 18.67

***

- exercice_30.c: Find and display the longest contiguous zigzag sequence in an array, its length, its sum and its average.
- If several sequences have the same maximum length, select the one with the smallest sum. If both length and sum are equal, select the first sequence encountered.
- int numbers[] = {4, 4, -3, 8, -5, 6, -7, -7, -12, -4, -15, -6, -18, -18, -20, -8, -24, -10, -28, -28, 0, -5, 3};
- Longest zigzag sequence: -18 -20 -8 -24 -10 -28
Length: 6
Sum: -108
Average: -18.00

***

- exercice_31.c: Find and display the contiguous sequence of exactly three elements with the greatest sum in an array.
- Display the sequence, its starting index, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- int numbers[] = {4, -3, 8, 2, 5, -7, 12, 9, 6, -4, 15, 3, 8, -2, 7, 11, 4};
- Sequence with the greatest sum: 12 9 6
Starting index: 6
Length: 3
Sum: 27
Average: 9.00

***

- exercice_32.c: Find and display the contiguous sequence of exactly three elements with the smallest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- int numbers[] = {8, -4, 3, -7, -12, -5, 6, -9, -8, -7, 4, -15, 2, -6, -10, 5, 9};
- Sequence with the smallest sum: -7 -12 -5
Starting index: 3
Length: 3
Sum: -24
Average: -8.00

***

- exercice_33.c: Find and display the contiguous sequence of exactly four elements with the greatest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- int numbers[] = {5, -3, 8, 2, -6, 12, 9, 7, 4, -8, 15, 3, 6, -2, 10, 11, 5, 6, -4, 8};
- Sequence with the greatest sum: 12 9 7 4
Starting index: 5
Length: 4
Sum: 32
Average: 8.00

***

- exercice_34.c: Find and display the contiguous sequence of exactly four elements with the smallest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- int numbers[] = {7, -3, 5, -8, -12, -6, -4, 9, -5, -10, -8, -7, 6, -2, -9, -4, 3, 8, -5, 2};
- Sequence with the smallest sum: -8 -12 -6 -4
Starting index: 8
Length: 4
Sum: -30
Average: -7.50

***

- exercice_35.c: Find and display the contiguous sequence of exactly five elements with the greatest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- int numbers[] = {4, -7, 8, 3, -5, 12, 9, 6, 8, 5, -10, 4, -3, 12, 9, 6, 8, 5, -6, 2, 7};
- Sequence with the greatest sum: 12 9 6 8 5
Starting index: 5
Length: 5
Sum: 40
Average: 8.00

***

- exercice_36.c: Find and display the contiguous sequence of exactly five elements with the smallest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- int numbers[] = {7, -3, 5, -12, -8, -6, -9, -5, 14, 3, -4, 8, -10, -7, -11, -8, -4, 6, 9, -2, 5};
- Sequence with the smallest sum: -12 -8 -6 -9 -5
Starting index: 3
Length: 5
Sum: -40
Average: -8.00

***

- exercice_37.c: Find and display the contiguous sequence of exactly three positive elements with the greatest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- If no valid sequence exists, display an appropriate message.
- int numbers[] = {-4, 8, 12, 6, -3, 15, 9, 7, 0, 20, -2, 18, 5, 8, -6, 10, 11, 10, -5, 4};
- Sequence with the greatest sum: 15 9 7
Starting index: 5
Length: 3
Sum: 31
Average: 10.33

***

- exercice_38.c: Find and display the contiguous sequence of exactly three negative elements with the smallest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- If no valid sequence exists, display an appropriate message.
- int numbers[] = {5, -8, -4, -6, 3, -12, -9, -15, 0, -20, -8, 4, -10, -14, -12, 7, -5, -9, -11, 2};
- Sequence with the smallest sum: -12 -9 -15
Starting index: 5
Length: 3
Sum: -36
Average: -12.00

***

- exercice_39.c: Find and display the contiguous sequence of exactly three even elements with the greatest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- If no valid sequence exists, display an appropriate message.
- int numbers[] = {7, -8, -4, 0, 5, 12, 8, 6, 3, 14, 10, 2, -5, 16, 4, 6, 9, -2, 8, 10};
- Sequence with the greatest sum: 12 8 6
Starting index: 5
Length: 3
Sum: 26
Average: 8.67

***

- exercice_40.c: Find and display the contiguous sequence of exactly three odd elements with the smallest sum in an array.
- Display the sequence, its starting index, its length, its sum and its average.
- If several sequences have the same sum, select the first one encountered.
- If no valid sequence exists, display an appropriate message.
- int numbers[] = {-11, -7, -9, 4, -5, -3, -7, 0, 9, 5, 3, -2, -13, -9, -5, 8, -7, -11, -3, 6};
- Sequence with the smallest sum: -11 -7 -9
Starting index: 0
Length: 3
Sum: -27
Average: -9.00

***

- exercice_411.c: Find the maximum sum of 4 consecutive even numbers.
- int numbers[] = {4, 8, 2, 6, -3, 12, 14, 8, 10, 5, -4, -8, -2, -6, 7, 16, 12, 14, 8, 3};
- Numbers: 16 12 14 8
Start: 15
Length: 4
Sum: 50
Average: 12.50
- Utiliser la méthode sliding window.
- Les 4 nombres doivent être pairs et consécutifs dans le tableau.
- Rechercher la somme maximale.
- Afficher les nombres, l'indice de départ, la longueur, la somme et la moyenne.
- Utiliser found pour gérer l'absence de fenêtre valide.

***

- exercice_412.c: Find the minimum sum of 4 consecutive odd numbers.
- Find the minimum sum of 4 consecutive odd numbers.
- int numbers[] = {-3, -7, -5, -9, 4, -11, -7, -13, -5, 8, 3, 7, 9, 5, 0, -15, -9, -11, -7, 6};
- Méthode : Sliding window.
- Numbers: -15 -9 -11 -7
Best_start: 15
Length: 4
Sum: -42
Average: -10.50

***

- exercice_43.c: Find the maximum sum of 5 consecutive positive numbers.
- int numbers[] = {3, 7, 5, 9, 2, -4, 12, 8, 15, 6, 10, 0, 20, 14, 8, 16, 12, -3, 9, 5, 7, 11, 4};
- Méthode : Sliding window.
- Numbers: 20 14 8 16 12
Best_start: 12
Length: 5
Sum: 70
Average: 14.00

***

- exercice_44.c: Find the minimum sum of 5 consecutive negative numbers.
- int numbers[] = {-3, -7, -5, -9, -2, 4, -12, -8, -15, -6, -10, 0, -20, -14, -8, -16, -12, 3, -9, -5, -7, -11, -4};
- Sliding window.
- Numbers: -20 -14 -8 -16 -12
Best_start: 12
Length: 5
Sum: -70
Average: -14.00

***

- 